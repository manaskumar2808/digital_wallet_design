#include <iostream>
#include "CardPayment.hpp"
#include "User.hpp"
#include "../singletons/UserManager.hpp"
using namespace std;

CardPayment::CardPayment(string id, string cardNumber, string expiryDate, string cvv) {
    this->id = id;
    this->cardNumber = cardNumber;
    this->expiryDate = expiryDate;
    this->cvv = cvv;
}

void CardPayment::pay(double amount) {
    UserManager* userManager = UserManager::getInstance();
    User* currentUser = userManager->getCurrentUser();
    cout << "[" << currentUser->getName() << " paid $" << amount << " using card]" << endl;
}