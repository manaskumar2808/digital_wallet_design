#ifndef WALLET_HPP
#define WALLET_HPP

#include <string>
#include <vector>
using namespace std;

class Transaction;
class IPayment;
class User;

class Wallet {
    string id;
    double balance;
    vector<Transaction*> transactions;

public:
    Wallet(string id);
    void deposit(double amount);
    bool withdraw(double amount);
    void addTransaction(Transaction* transaction);
    vector<Transaction*> getTransactions();
};

#endif