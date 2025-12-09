#include <iostream>
#include "PaymentManager.hpp"
#include "UserManager.hpp"
#include "../models/User.hpp"
#include "../models/Wallet.hpp"
#include "../models/Transaction.hpp"
#include "../models/BankPayment.hpp"
#include "../models/CardPayment.hpp"
#include "../models/PaymentMetadata.hpp"
using namespace std;

PaymentManager* PaymentManager::instance = nullptr;

PaymentManager* PaymentManager::getInstance() {
    if (instance == nullptr) {
        instance = new PaymentManager();
    }
    return instance;
}

PaymentManager::PaymentManager() {
    transactionId = 0;
    paymentId = 0;
}

void PaymentManager::setPaymentMethod(PaymentMethod paymentMethod, PaymentMetadata* paymentMetadata) {
    this->paymentMethod = paymentMethod;
    this->paymentMetadata = paymentMetadata;
}

PaymentMetadata* PaymentManager::getPaymentMetadata() {
    return paymentMetadata;
}

void PaymentManager::transferAmount(User* toUser, double amount) {
    User* currentUser = UserManager::getInstance()->getCurrentUser();
    currentUser->getWallet()->withdraw(amount);
    toUser->getWallet()->deposit(amount);
    string tid = "transaction_" + to_string(transactionId++);
    Transaction* transaction = new Transaction(tid, amount, currentUser, toUser, TransactionType::INTERNAL, nullptr);
    currentUser->getWallet()->addTransaction(transaction);
    toUser->getWallet()->addTransaction(transaction);
    cout << "[" << currentUser->getName() << " transferred $" << amount << " to " << toUser->getName() << "]" << endl;
}

void PaymentManager::redeemWallet(double amount) {
    User* currentUser = UserManager::getInstance()->getCurrentUser();
    currentUser->getWallet()->deposit(amount);
    string pid = "payment_" + to_string(paymentId++);
    IPayment* payment;
    
    if(paymentMethod == PaymentMethod::BANK) {
        payment = new BankPayment(pid, paymentMetadata->getBank(), paymentMetadata->getAccountNo());
    } else {
        payment = new CardPayment(pid, paymentMetadata->getCardNumber(), paymentMetadata->getExpiryDate(), paymentMetadata->getCVV());
    }

    Transaction* transaction = new Transaction(pid, amount, currentUser, currentUser, TransactionType::EXTERNAL, payment);
    currentUser->getWallet()->addTransaction(transaction);

    cout << "[" << currentUser->getName() << " redeemed $" << amount << " to wallet]" << endl;
}

vector<Transaction*> PaymentManager::getTransactionHistory() {
    User* currentUser = UserManager::getInstance()->getCurrentUser();
    return currentUser->getWallet()->getTransactions();
}