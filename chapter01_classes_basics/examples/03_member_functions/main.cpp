#include "BankAccount.h"
#include <iostream>

int main() {
    std::cout << "=== BankAccount Class Example - Member Function Usage ===" << std::endl;
    std::cout << std::endl;

    // Create two bank accounts
    std::cout << "1. Create bank accounts:" << std::endl;
    BankAccount account1("6222001234567890", "Alice", 1000.0);
    BankAccount account2("6222009876543210", "Bob", 500.0);
    std::cout << std::endl;

    // Display initial account information
    std::cout << "2. Display initial account information:" << std::endl;
    account1.displayInfo();
    account2.displayInfo();
    std::cout << std::endl;

    // Deposit operation
    std::cout << "3. Alice deposits 500:" << std::endl;
    account1.deposit(500.0);
    std::cout << std::endl;

    // Withdrawal operation
    std::cout << "4. Bob withdraws 200:" << std::endl;
    account2.withdraw(200.0);
    std::cout << std::endl;

    // Attempt to withdraw more than balance
    std::cout << "5. Bob attempts to withdraw 1000 (insufficient balance):" << std::endl;
    account2.withdraw(1000.0);
    std::cout << std::endl;

    // Transfer operation
    std::cout << "6. Alice transfers 300 to Bob:" << std::endl;
    account1.transfer(account2, 300.0);
    std::cout << std::endl;

    // Display final account information
    std::cout << "7. Display final account information:" << std::endl;
    account1.displayInfo();
    account2.displayInfo();
    std::cout << std::endl;

    // Query balance
    std::cout << "8. Query balance:" << std::endl;
    std::cout << "Alice's balance: " << account1.getBalance() << std::endl;
    std::cout << "Bob's balance: " << account2.getBalance() << std::endl;

    return 0;
}
