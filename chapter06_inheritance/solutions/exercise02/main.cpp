#include "Account.h"
#include <iostream>

int main() {
    std::cout << "=== Creating SavingsAccount ===" << std::endl;
    SavingsAccount savings("SA001", "Alice", 1000.0, 0.05);

    std::cout << "\n=== Creating CheckingAccount ===" << std::endl;
    CheckingAccount checking("CA001", "Bob", 500.0, 200.0);

    std::cout << "\n=== SavingsAccount operations ===" << std::endl;
    savings.displayInfo();
    savings.deposit(500.0);
    savings.applyInterest();
    savings.displayInfo();

    std::cout << "\n=== CheckingAccount operations ===" << std::endl;
    checking.displayInfo();
    checking.withdraw(600.0);
    checking.displayInfo();
    checking.withdraw(200.0);

    std::cout << "\n=== Destructors ===" << std::endl;
    return 0;
}
