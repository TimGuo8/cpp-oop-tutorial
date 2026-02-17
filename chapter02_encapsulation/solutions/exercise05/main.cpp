#include "UserManager.h"
#include <iostream>

int main() {
    std::cout << "=== User Management System ===" << std::endl;
    std::cout << std::endl;

    UserManager manager;

    std::cout << "Register user: alice" << std::endl;
    manager.registerUser("alice", "pass123", "alice@example.com");
    std::cout << std::endl;

    std::cout << "Register user: bob" << std::endl;
    manager.registerUser("bob", "pass456", "bob@example.com");
    std::cout << std::endl;

    std::cout << "Try to register duplicate username: alice" << std::endl;
    manager.registerUser("alice", "newpass", "alice2@example.com");
    std::cout << std::endl;

    std::cout << "Activate user: alice" << std::endl;
    manager.activateUser("alice");
    std::cout << std::endl;

    std::cout << "Login (user not activated):" << std::endl;
    manager.login("bob", "pass456");
    std::cout << std::endl;

    std::cout << "Activate user: bob" << std::endl;
    manager.activateUser("bob");
    std::cout << std::endl;

    std::cout << "Login (wrong password):" << std::endl;
    manager.login("alice", "wrong1");
    std::cout << std::endl;

    std::cout << "Login (wrong password):" << std::endl;
    manager.login("alice", "wrong2");
    std::cout << std::endl;

    std::cout << "Login (wrong password):" << std::endl;
    manager.login("alice", "wrong3");
    std::cout << std::endl;

    std::cout << "Display all users:" << std::endl;
    manager.displayAllUsers();

    return 0;
}
