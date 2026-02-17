#include "BankAccount.h"
#include <iostream>

int main() {
    std::cout << "=== BankAccount Validation Test ===" << std::endl;
    std::cout << std::endl;

    BankAccount acc("123456", 10000, 5000);
    std::cout << "Create account: number=123456, balance=10000, daily limit=5000" << std::endl;
    acc.display();
    std::cout << std::endl;

    std::cout << "Deposit 2000:" << std::endl;
    acc.deposit(2000);
    std::cout << std::endl;

    std::cout << "Withdraw 3000:" << std::endl;
    acc.withdraw(3000);
    std::cout << std::endl;

    std::cout << "Try to withdraw 3000 (exceeds daily limit):" << std::endl;
    acc.withdraw(3000);
    std::cout << std::endl;

    std::cout << "Reset daily limit:" << std::endl;
    acc.resetDailyLimit();
    std::cout << std::endl;

    std::cout << "Withdraw 3000:" << std::endl;
    acc.withdraw(3000);
    std::cout << std::endl;

    acc.display();

    return 0;
}
