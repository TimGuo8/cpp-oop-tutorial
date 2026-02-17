#include "Password.h"
#include <iostream>

Password::Password(std::string password) {
    m_password = password;
}

bool Password::verify(std::string password) const {
    return m_password == password;
}

void Password::change(std::string oldPassword, std::string newPassword) {
    if (!verify(oldPassword)) {
        std::cout << "Old password incorrect, change failed" << std::endl;
        return;
    }
    if (newPassword.length() < 6) {
        std::cout << "New password must be at least 6 characters" << std::endl;
        return;
    }
    m_password = newPassword;
    std::cout << "Password changed successfully" << std::endl;
}

std::string Password::getStrength() const {
    if (m_password.length() < 6) return "Weak";
    if (m_password.length() <= 10) return "Medium";
    return "Strong";
}

bool Password::isStrong() const {
    return m_password.length() > 10;
}
