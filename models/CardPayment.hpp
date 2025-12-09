#ifndef CARD_PAYMENT_HPP
#define CARD_PAYMENT_HPP

#include "../interfaces/IPayment.hpp"

class CardPayment : public IPayment {
    string cardNumber;
    string expiryDate;
    string cvv;
public:
    CardPayment(string id, string cardNumber, string expiryDate, string cvv);
    void pay(double amount);
};

#endif