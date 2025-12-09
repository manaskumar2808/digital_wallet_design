#ifndef PAYMENT_METADATA_HPP
#define PAYMENT_METADATA_HPP

#include <string>
#include "../builders/PaymentMetadataBuilder.hpp"
using namespace std;

class PaymentMetadata {
    string cardNumber;
    string expiryDate;
    string cvv;

    string bank;
    string accountNo;

    PaymentMetadata(string cardNumber, string expiryDate, string cvv, string bank, string accountNo);

public:

    friend class PaymentMetadataBuilder;

    string getCardNumber();
    string getExpiryDate();
    string getCVV();
    string getBank();
    string getAccountNo();
};

#endif