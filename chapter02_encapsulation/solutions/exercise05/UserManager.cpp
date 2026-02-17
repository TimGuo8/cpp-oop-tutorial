#include "UserManager.h"
#include <iostream>

UserManager::UserManager() {
    m_userCount = 0;
}

bool UserManager::registerUser(std::string username, std::string password, std::string email) {
    if (m_userCount >= 100) {
        std::cout << "[Failed] User limit reached" << std::endl;
        return false;
    }
    if (findUser(username) != nullptr) {
        std::cout << "[Failed] Username already exists" << std::endl;
        return false;
    }
    if (password.length() < 6) {
        std::cout << "[Failed] Password must be at least 6 characters" << std::endl;
        return false;
    }
    if (email.find('@') == std::string::npos) {
        std::cout << "[Failed] Invalid email format" << std::endl;
        return false;
    }
    m_users[m_userCount] = User(username, password, email);
    m_userCount++;
    std::cout << "[Success] User registered successfully: " << username << std::endl;
    return true;
}

bool UserManager::login(std::string username, std::string password) {
    User* user = findUser(username);
    if (user == nullptr) {
        std::cout << "[Failed] User does not exist" << std::endl;
        return false;
    }
    if (!user->isActive()) {
        std::cout << "[Failed] Account not activated" << std::endl;
        return false;
    }
    if (user->isLocked()) {
        std::cout << "[Failed] Account is locked" << std::endl;
        return false;
    }
    if (user->authenticate(password)) {
        user->resetLoginAttempts();
        std::cout << "[Success] Login successful" << std::endl;
        return true;
    } else {
        user->incrementLoginAttempts();
        if (user->isLocked()) {
            std::cout << "[Failed] Wrong password, account is now locked" << std::endl;
        } else {
            std::cout << "[Failed] Wrong password (remaining attempts: " << (3 - user->getLoginAttempts()) << ")" << std::endl;
        }
        return false;
    }
}

User* UserManager::findUser(std::string username) {
    for (int i = 0; i < m_userCount; i++) {
        if (m_users[i].getUsername() == username) {
            return &m_users[i];
        }
    }
    return nullptr;
}

bool UserManager::activateUser(std::string username) {
    User* user = findUser(username);
    if (user == nullptr) {
        std::cout << "[Failed] User does not exist" << std::endl;
        return false;
    }
    user->activate();
    std::cout << "[Success] User " << username << " activated" << std::endl;
    return true;
}

bool UserManager::deactivateUser(std::string username) {
    User* user = findUser(username);
    if (user == nullptr) {
        std::cout << "[Failed] User does not exist" << std::endl;
        return false;
    }
    user->deactivate();
    std::cout << "[Success] User " << username << " deactivated" << std::endl;
    return true;
}

bool UserManager::setUserAdmin(std::string username, bool isAdmin) {
    User* user = findUser(username);
    if (user == nullptr) {
        std::cout << "[Failed] User does not exist" << std::endl;
        return false;
    }
    user->setAdmin(isAdmin);
    std::cout << "[Success] User " << username << " permissions updated" << std::endl;
    return true;
}

void UserManager::displayAllUsers() {
    std::cout << "User list (total: " << m_userCount << " users):" << std::endl;
    for (int i = 0; i < m_userCount; i++) {
        std::cout << (i + 1) << ". ";
        m_users[i].display();
    }
}

int UserManager::getUserCount() const {
    return m_userCount;
}
