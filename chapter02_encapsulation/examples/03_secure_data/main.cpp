#include "SecureData.h"
#include <iostream>

int main() {
    std::cout << "=== SecureData Class Example - Secure Data Access ===" << std::endl;
    std::cout << std::endl;

    SecureData data("alice", "pass123");
    std::cout << "Username: " << data.getUsername() << std::endl;
    std::cout << std::endl;

    std::cout << "Try authentication with correct password:" << std::endl;
    if (data.authenticate("pass123")) {
        std::cout << "Authentication successful" << std::endl;
    }
    std::cout << std::endl;

    std::cout << "Try authentication with wrong password:" << std::endl;
    if (!data.authenticate("wrong")) {
        std::cout << "Authentication failed" << std::endl;
    }
    std::cout << std::endl;

    std::cout << "Change password:" << std::endl;
    data.changePassword("pass123", "newpass456");
    std::cout << std::endl;

    std::cout << "Try authentication with new password:" << std::endl;
    if (data.authenticate("newpass456")) {
        std::cout << "Authentication successful" << std::endl;
    }
    std::cout << std::endl;

    std::cout << "Lock account:" << std::endl;
    data.lock();
    std::cout << std::endl;

    std::cout << "Try authentication while locked:" << std::endl;
    data.authenticate("newpass456");
    std::cout << std::endl;

    std::cout << "Unlock account:" << std::endl;
    data.unlock("newpass456");

    return 0;
}
