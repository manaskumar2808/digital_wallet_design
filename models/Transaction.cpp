#include <iostream>
#include "Transaction.hpp"
#include "User.hpp"
using namespace std;

Transaction::Transaction(string id, double amount, User* source, User* destination, TransactionType transactionType, IPayment* payment) {
    this->id = id;
    this->amount = amount;
    this->source = source;
    this->destination = destination;
    this->transactionType = transactionType;
    this->payment = payment;
}

string Transaction::getId() {
    return this->id;
}

double Transaction::getAmount() {
    return this->amount;
}

User* Transaction::getSource() {
    return this->source;
}

User* Transaction::getDestination() {
    return this->destination;
}

TransactionType Transaction::getTransactionType() {
    return this->transactionType;
}

IPayment* Transaction::getPayment() {
    return this->payment;
}

void Transaction::display() {
    cout << "[Transaction id:" << this->id << ", amount:" << this->amount << ", source:" << this->source->getName() << ", destination:" << this->destination->getName() << ", type:" << this->transactionType << "]" << endl;
}