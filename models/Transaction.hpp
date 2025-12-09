#ifndef TRANSACTION_HPP
#define TRANSACTION_HPP

#include <string>
#include "../enums/TransactionType.hpp"
using namespace std;

class User;
class IPayment;

class Transaction {
    string id;
    double amount;
    User* source;
    User* destination;
    TransactionType transactionType;
    IPayment* payment;
public:

    Transaction(string id, double amount, User* source, User* destination, TransactionType transactionType, IPayment* payment);
    string getId();
    double getAmount();
    User* getSource();
    User* getDestination();
    TransactionType getTransactionType();
    IPayment* getPayment();
    void display();
};

#endif