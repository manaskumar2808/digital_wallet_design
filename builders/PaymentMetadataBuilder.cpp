#include "PaymentMetadataBuilder.hpp"
#include "../models/PaymentMetadata.hpp"

PaymentMetadataBuilder::PaymentMetadataBuilder() {
    cardNumber = "";
    expiryDate = "";
    cvv = "";
    bank = "";
    accountNo = "";
}

PaymentMetadataBuilder& PaymentMetadataBuilder::withCardNumber(string cardNumber) {
    this->cardNumber = cardNumber;
    return *this;
}

PaymentMetadataBuilder& PaymentMetadataBuilder::withExpiryDate(string expiryDate) {
    this->expiryDate = expiryDate;
    return *this;
}

PaymentMetadataBuilder& PaymentMetadataBuilder::withCVV(string cvv) {
    this->cvv = cvv;
    return *this;
}

PaymentMetadataBuilder& PaymentMetadataBuilder::withBank(string bank) {
    this->bank = bank;
    return *this;
}

PaymentMetadataBuilder& PaymentMetadataBuilder::withAccountNo(string accountNo) {
    this->accountNo = accountNo;
    return *this;
}

PaymentMetadata* PaymentMetadataBuilder::build() {
    return new PaymentMetadata(cardNumber, expiryDate, cvv, bank, accountNo);
}