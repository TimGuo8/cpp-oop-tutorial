#ifndef USERMANAGER_H
#define USERMANAGER_H

#include "User.h"

class UserManager {
private:
    User m_users[100];
    int m_userCount;

public:
    UserManager();
    bool registerUser(std::string username, std::string password, std::string email);
    bool login(std::string username, std::string password);
    User* findUser(std::string username);
    bool activateUser(std::string username);
    bool deactivateUser(std::string username);
    bool setUserAdmin(std::string username, bool isAdmin);
    void displayAllUsers();
    int getUserCount() const;
};

#endif
