#ifndef PAYMENT_MANAGER_HPP
#define PAYMENT_MANAGER_HPP

#include <vector>
#include <string>
#include "../enums/PaymentMethod.hpp"
using namespace std;

class User;
class Transaction;
class PaymentMetadata;

class PaymentManager {
    PaymentMethod paymentMethod;
    PaymentMetadata* paymentMetadata;
    static PaymentManager* instance;
    int transactionId;
    int paymentId;

    PaymentManager();
public:

    static PaymentManager* getInstance();
    PaymentMethod getPaymentMethod();
    void setPaymentMethod(PaymentMethod paymentMethod, PaymentMetadata* paymentMetadata);
    PaymentMetadata* getPaymentMetadata();
    void transferAmount(User* toUser, double amount);
    vector<Transaction*> getTransactionHistory();
    void redeemWallet(double amount);
};

#endif