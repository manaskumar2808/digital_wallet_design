#include "Wallet.hpp"
#include "Transaction.hpp"
#include "../enums/TransactionType.hpp"

Wallet::Wallet(string id) {
    this->id = id;
    this->balance = 0;
}

void Wallet::deposit(double amount) {
    this->balance += amount;
}

bool Wallet::withdraw(double amount) {
    if (this->balance >= amount) {
        this->balance -= amount;
        return true;
    }
    return false;
}

void Wallet::addTransaction(Transaction* transaction) {
    this->transactions.push_back(transaction);
}

vector<Transaction*> Wallet::getTransactions() {
    return this->transactions;
}