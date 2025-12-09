#include <iostream>
#include "BankPayment.hpp"
#include "User.hpp"
#include "../singletons/UserManager.hpp"
using namespace std;

BankPayment::BankPayment(string id, string bank, string accountNo) {
    this->id = id;
    this->bank = bank;
    this->accountNo = accountNo;
}

void BankPayment::pay(double amount) {
    UserManager* userManager = UserManager::getInstance();
    User* currentUser = userManager->getCurrentUser();
    cout << "[" << currentUser->getName() << " paid $" << amount << " using bank]" << endl;
}