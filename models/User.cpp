#include "User.hpp"
#include "Wallet.hpp"

User::User(string name, string password, string phoneNo) {
    this->name = name;
    this->password = password;
    this->phoneNo = phoneNo;
}

void User::setWallet(string id) {
    this->wallet = new Wallet(id);
}

string User::getName() {
    return this->name;
}

string User::getPassword() {
    return this->password;
}

string User::getPhoneNo() {
    return this->phoneNo;
}

Wallet* User::getWallet() {
    return this->wallet;
}