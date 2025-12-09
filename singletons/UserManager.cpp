#include <iostream>
#include "UserManager.hpp"
#include "../models/User.hpp"
using namespace std;

UserManager* UserManager::instance = nullptr;

UserManager::UserManager() {
    currentUser = nullptr;
}

UserManager* UserManager::getInstance() {
    if (instance == nullptr) {
        instance = new UserManager();
    }
    return instance;
}

User* UserManager::getCurrentUser() {
    return currentUser;
}

User* UserManager::signup(string name, string password, string phoneNo) {
    User* user = new User(name, password, phoneNo);
    users.push_back(user);
    cout << "[" << name << " signed-up]" << endl;
    return user;
}

void UserManager::login(string name, string password) {
    for (User* user : users) {
        if (user->getName() == name && user->getPassword() == password) {
            cout << "[" << name << " logged-in]" << endl;
            currentUser = user;
            return;
        }
    }
}

void UserManager::logout() {
    cout << "[" << currentUser->getName() << " logged-out]" << endl;
    currentUser = nullptr;
}