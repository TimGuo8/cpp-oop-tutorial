#include "User.h"
#include <iostream>

User::User() {
    m_username = "";
    m_password = "";
    m_email = "";
    m_isActive = false;
    m_isAdmin = false;
    m_loginAttempts = 0;
}

User::User(std::string username, std::string password, std::string email) {
    m_username = username;
    m_password = password;
    m_email = email;
    m_isActive = false;
    m_isAdmin = false;
    m_loginAttempts = 0;
}

bool User::authenticate(std::string password) {
    return m_password == password;
}

void User::changePassword(std::string oldPassword, std::string newPassword) {
    if (!authenticate(oldPassword)) {
        std::cout << "Old password incorrect" << std::endl;
        return;
    }
    if (newPassword.length() < 6) {
        std::cout << "New password must be at least 6 characters" << std::endl;
        return;
    }
    m_password = newPassword;
    std::cout << "Password changed successfully" << std::endl;
}

void User::activate() {
    m_isActive = true;
}

void User::deactivate() {
    m_isActive = false;
}

void User::setAdmin(bool isAdmin) {
    m_isAdmin = isAdmin;
}

void User::incrementLoginAttempts() {
    m_loginAttempts++;
}

void User::resetLoginAttempts() {
    m_loginAttempts = 0;
}

bool User::isLocked() const {
    return m_loginAttempts >= 3;
}

int User::getLoginAttempts() const {
    return m_loginAttempts;
}

std::string User::getUsername() const {
    return m_username;
}

std::string User::getEmail() const {
    return m_email;
}

bool User::isActive() const {
    return m_isActive;
}

bool User::isAdmin() const {
    return m_isAdmin;
}

void User::display() const {
    std::cout << m_username << " (" << m_email << ") - "
              << (m_isActive ? "Active" : "Inactive") << " - "
              << (m_isAdmin ? "Admin" : "Regular user") << std::endl;
}
