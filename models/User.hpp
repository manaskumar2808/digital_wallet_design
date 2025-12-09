#ifndef USER_HPP
#define USER_HPP

#include <string>
using namespace std;

class Wallet;

class User {
    string name;
    string password;
    string phoneNo;
    Wallet* wallet;

public:

    User(string name, string password, string phoneNo);
    void setWallet(string id);
    string getName();
    string getPassword();
    string getPhoneNo();
    Wallet* getWallet();
};

#endif