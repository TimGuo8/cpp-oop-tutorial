#ifndef PASSWORD_H
#define PASSWORD_H

#include <string>

class Password {
private:
    std::string m_password;

public:
    Password(std::string password);
    bool verify(std::string password) const;
    void change(std::string oldPassword, std::string newPassword);
    std::string getStrength() const;
    bool isStrong() const;
};

#endif
