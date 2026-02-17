#ifndef SECUREDATA_H
#define SECUREDATA_H

#include <string>

class SecureData {
private:
    std::string m_username;
    std::string m_password;
    bool m_isLocked;

public:
    SecureData(std::string username, std::string password);
    bool authenticate(std::string password);
    void changePassword(std::string oldPassword, std::string newPassword);
    void lock();
    void unlock(std::string password);
    bool isLocked() const;
    std::string getUsername() const;
};

#endif
