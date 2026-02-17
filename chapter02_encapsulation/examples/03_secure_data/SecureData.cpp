#include "SecureData.h"
#include <iostream>

SecureData::SecureData(std::string username, std::string password) {
    m_username = username;
    m_password = password;
    m_isLocked = false;
}

bool SecureData::authenticate(std::string password) {
    if (m_isLocked) {
        std::cout << "Account is locked" << std::endl;
        return false;
    }
    return m_password == password;
}

void SecureData::changePassword(std::string oldPassword, std::string newPassword) {
    if (m_isLocked) {
        std::cout << "Account is locked, cannot change password" << std::endl;
        return;
    }
    if (authenticate(oldPassword)) {
        if (newPassword.length() >= 6) {
            m_password = newPassword;
            std::cout << "Password changed successfully" << std::endl;
        } else {
            std::cout << "New password must be at least 6 characters" << std::endl;
        }
    } else {
        std::cout << "Old password is incorrect" << std::endl;
    }
}

void SecureData::lock() {
    m_isLocked = true;
    std::cout << "Account locked" << std::endl;
}

void SecureData::unlock(std::string password) {
    if (m_password == password) {
        m_isLocked = false;
        std::cout << "Account unlocked" << std::endl;
    } else {
        std::cout << "Password incorrect, unlock failed" << std::endl;
    }
}

bool SecureData::isLocked() const {
    return m_isLocked;
}

std::string SecureData::getUsername() const {
    return m_username;
}
