#include "BankAccount.h"
#include <iostream>

// Constructor implementation
BankAccount::BankAccount(std::string accountNumber, std::string ownerName, double initialBalance) {
    m_accountNumber = accountNumber;
    m_ownerName = ownerName;
    m_balance = initialBalance;
    std::cout << "Account created successfully: " << m_accountNumber << " (" << m_ownerName << ")" << std::endl;
}

// Deposit
void BankAccount::deposit(double amount) {
    if (amount > 0) {
        m_balance += amount;
        std::cout << "Deposit successful: +" << amount << ", current balance: " << m_balance << std::endl;
    } else {
        std::cout << "Deposit failed: amount must be greater than 0" << std::endl;
    }
}

// Withdraw
bool BankAccount::withdraw(double amount) {
    if (amount <= 0) {
        std::cout << "Withdrawal failed: amount must be greater than 0" << std::endl;
        return false;
    }

    if (amount > m_balance) {
        std::cout << "Withdrawal failed: insufficient balance (current balance: " << m_balance << ")" << std::endl;
        return false;
    }

    m_balance -= amount;
    std::cout << "Withdrawal successful: -" << amount << ", current balance: " << m_balance << std::endl;
    return true;
}

// Transfer
bool BankAccount::transfer(BankAccount& targetAccount, double amount) {
    std::cout << "Attempting to transfer " << amount << " from " << m_accountNumber << " to "
              << targetAccount.getAccountNumber() << std::endl;

    if (amount <= 0) {
        std::cout << "Transfer failed: amount must be greater than 0" << std::endl;
        return false;
    }

    if (amount > m_balance) {
        std::cout << "Transfer failed: insufficient balance" << std::endl;
        return false;
    }

    // Deduct from current account
    m_balance -= amount;
    // Deposit to target account using public method
    targetAccount.deposit(amount);

    std::cout << "Transfer successful!" << std::endl;
    return true;
}

// Get balance
double BankAccount::getBalance() const {
    return m_balance;
}

// Display account information
void BankAccount::displayInfo() const {
    std::cout << "----------------------------------------" << std::endl;
    std::cout << "Account Number: " << m_accountNumber << std::endl;
    std::cout << "Account Owner: " << m_ownerName << std::endl;
    std::cout << "Account Balance: " << m_balance << std::endl;
    std::cout << "----------------------------------------" << std::endl;
}

// Getter function implementations
std::string BankAccount::getAccountNumber() const {
    return m_accountNumber;
}

std::string BankAccount::getOwnerName() const {
    return m_ownerName;
}
