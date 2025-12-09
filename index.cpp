#include <iostream>
#include <string>
#include "singletons/PaymentManager.hpp"
#include "singletons/UserManager.hpp"
#include "models/User.hpp"
#include "models/Wallet.hpp"
#include "models/PaymentMetadata.hpp"
#include "models/Transaction.hpp"
#include "builders/PaymentMetadataBuilder.hpp"
using namespace std;

int main() {
    PaymentManager* paymentManager = PaymentManager::getInstance();
    UserManager* userManager = UserManager::getInstance();

    User* john = userManager->signup("John Doe", "password123", "1234567890");
    User* jane = userManager->signup("Jane Doe", "password456", "9876543210");
    john->setWallet("W_" + john->getName());
    jane->setWallet("W_" + jane->getName());

    userManager->login("John Doe", "password123");
    PaymentMetadata *paymentMetadata = PaymentMetadataBuilder().withBank("HDFC").withAccountNo("1234567890").build();
    paymentManager->setPaymentMethod(PaymentMethod::BANK, paymentMetadata);

    paymentManager->redeemWallet(1000);
    paymentManager->transferAmount(jane, 500);
    paymentManager->transferAmount(jane, 200);

    paymentManager->getTransactionHistory();
    cout << userManager->getCurrentUser()->getName() << " Transactions" << endl;
    for(Transaction* transaction : paymentManager->getTransactionHistory()) {
        transaction->display();
    }

    userManager->logout();

    userManager->login("Jane Doe", "password456");
    cout << userManager->getCurrentUser()->getName() << " Transactions" << endl;
    for(Transaction* transaction : paymentManager->getTransactionHistory()) {
        transaction->display();
    }

    return 0;
}