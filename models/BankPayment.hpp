#ifndef BANK_PAYMENT_HPP
#define BANK_PAYMENT_HPP

#include "../interfaces/IPayment.hpp"

class BankPayment: public IPayment {
    string bank;
    string accountNo;

public:
    BankPayment(string id, string bank, string accountNo);
    void pay(double amount);
};

#endif