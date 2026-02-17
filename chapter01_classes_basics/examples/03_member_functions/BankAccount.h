#ifndef BANKACCOUNT_H
#define BANKACCOUNT_H

#include <string>

// BankAccount class - demonstrates member function usage
class BankAccount {
private:
    std::string m_accountNumber;
    std::string m_ownerName;
    double m_balance;

public:
    // Constructor
    BankAccount(std::string accountNumber, std::string ownerName, double initialBalance);

    // Deposit
    void deposit(double amount);

    // Withdraw
    bool withdraw(double amount);

    // Transfer
    bool transfer(BankAccount& targetAccount, double amount);

    // Get balance
    double getBalance() const;

    // Display account information
    void displayInfo() const;

    // Getter functions
    std::string getAccountNumber() const;
    std::string getOwnerName() const;
};

#endif  // BANKACCOUNT_H
