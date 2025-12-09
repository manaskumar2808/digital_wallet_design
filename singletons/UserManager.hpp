#ifndef USER_MANAGER_HPP
#define USER_MANAGER_HPP

#include <vector>
using namespace std;

class User;

class UserManager {
    vector<User*> users;
    User* currentUser;
    static UserManager* instance;

    UserManager();
public:
    static UserManager* getInstance();
    User* getCurrentUser();
    User* signup(string name, string password, string phoneNo);
    void login(string name, string password);
    void logout();
};

#endif