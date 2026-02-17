#ifndef USER_H
#define USER_H

#include <string>

class User {
private:
    std::string m_username;
    std::string m_password;
    std::string m_email;
    bool m_isActive;
    bool m_isAdmin;
    int m_loginAttempts;

public:
    User();
    User(std::string username, std::string password, std::string email);
    bool authenticate(std::string password);
    void changePassword(std::string oldPassword, std::string newPassword);
    void activate();
    void deactivate();
    void setAdmin(bool isAdmin);
    void incrementLoginAttempts();
    void resetLoginAttempts();
    bool isLocked() const;
    int getLoginAttempts() const;
    std::string getUsername() const;
    std::string getEmail() const;
    bool isActive() const;
    bool isAdmin() const;
    void display() const;
};

#endif
