#include "PaymentMetadata.hpp"

PaymentMetadata::PaymentMetadata(string cardNumber, string expiryDate, string cvv, string bank, string accountNo) {
    this->cardNumber = cardNumber;
    this->expiryDate = expiryDate;
    this->cvv = cvv;
    this->bank = bank;
    this->accountNo = accountNo;
}

string PaymentMetadata::getCardNumber() {
    return cardNumber;
}

string PaymentMetadata::getExpiryDate() {
    return expiryDate;
}

string PaymentMetadata::getCVV() {
    return cvv;
}

string PaymentMetadata::getBank() {
    return bank;
}

string PaymentMetadata::getAccountNo() {
    return accountNo;
}