#include "Password.h"
#include <iostream>

int main() {
    std::cout << "=== Password Class Test ===" << std::endl;
    std::cout << std::endl;

    Password pwd("abc123");
    std::cout << "Create Password object, initial password: \"abc123\"" << std::endl;
    std::cout << "Password strength: " << pwd.getStrength() << std::endl;
    std::cout << std::endl;

    std::cout << "Verify correct password:" << std::endl;
    if (pwd.verify("abc123")) {
        std::cout << "Verification successful" << std::endl;
    }
    std::cout << std::endl;

    std::cout << "Verify wrong password:" << std::endl;
    if (!pwd.verify("wrong")) {
        std::cout << "Verification failed" << std::endl;
    }
    std::cout << std::endl;

    std::cout << "Change password (old password correct, new password valid):" << std::endl;
    pwd.change("abc123", "newpassword123");
    std::cout << "New password strength: " << pwd.getStrength() << std::endl;
    std::cout << std::endl;

    std::cout << "Change password (old password incorrect):" << std::endl;
    pwd.change("wrong", "test123");
    std::cout << std::endl;

    std::cout << "Change password (new password too short):" << std::endl;
    pwd.change("newpassword123", "123");

    return 0;
}
