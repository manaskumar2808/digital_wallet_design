#ifndef PAYMENT_METADATA_BUILDER_HPP
#define PAYMENT_METADATA_BUILDER_HPP

#include <string>
using namespace std;

class PaymentMetadata;

class PaymentMetadataBuilder {
    string cardNumber;
    string expiryDate;
    string cvv;
    string bank;
    string accountNo;

public:
    PaymentMetadataBuilder();
    PaymentMetadataBuilder& withCardNumber(string cardNumber);
    PaymentMetadataBuilder& withExpiryDate(string expiryDate);
    PaymentMetadataBuilder& withCVV(string cvv);
    PaymentMetadataBuilder& withBank(string bank);
    PaymentMetadataBuilder& withAccountNo(string accountNo);
    PaymentMetadata* build();
};

#endif