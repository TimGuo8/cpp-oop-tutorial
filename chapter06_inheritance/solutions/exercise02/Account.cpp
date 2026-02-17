#include "Account.h"
#include <iostream>

Account::Account(const std::string& accountNumber, const std::string& owner, double balance)
    : m_accountNumber(accountNumber), m_owner(owner), m_balance(balance) {
    std::cout << "Account constructor: " << m_accountNumber << std::endl;
}

Account::~Account() {
    std::cout << "Account destructor: " << m_accountNumber << std::endl;
}

void Account::deposit(double amount) {
    m_balance += amount;
    std::cout << "Deposited $" << amount << " to " << m_accountNumber << std::endl;
}

void Account::withdraw(double amount) {
    if (amount <= m_balance) {
        m_balance -= amount;
        std::cout << "Withdrew $" << amount << " from " << m_accountNumber << std::endl;
    } else {
        std::cout << "Insufficient funds" << std::endl;
    }
}

void Account::displayInfo() const {
    std::cout << "Account: " << m_accountNumber << ", Owner: " << m_owner << ", Balance: $" << m_balance << std::endl;
}

double Account::getBalance() const {
    return m_balance;
}

SavingsAccount::SavingsAccount(const std::string& accountNumber, const std::string& owner, double balance, double interestRate)
    : Account(accountNumber, owner, balance), m_interestRate(interestRate) {
    std::cout << "SavingsAccount constructor: " << m_accountNumber << std::endl;
}

SavingsAccount::~SavingsAccount() {
    std::cout << "SavingsAccount destructor: " << m_accountNumber << std::endl;
}

void SavingsAccount::applyInterest() {
    double interest = m_balance * m_interestRate;
    m_balance += interest;
    std::cout << "Applied interest: $" << interest << " to " << m_accountNumber << std::endl;
}

void SavingsAccount::displayInfo() const {
    std::cout << "SavingsAccount: " << m_accountNumber << ", Owner: " << m_owner
              << ", Balance: $" << m_balance << ", Interest Rate: " << (m_interestRate * 100) << "%" << std::endl;
}

CheckingAccount::CheckingAccount(const std::string& accountNumber, const std::string& owner, double balance, double overdraftLimit)
    : Account(accountNumber, owner, balance), m_overdraftLimit(overdraftLimit) {
    std::cout << "CheckingAccount constructor: " << m_accountNumber << std::endl;
}

CheckingAccount::~CheckingAccount() {
    std::cout << "CheckingAccount destructor: " << m_accountNumber << std::endl;
}

void CheckingAccount::withdraw(double amount) {
    if (amount <= m_balance + m_overdraftLimit) {
        m_balance -= amount;
        std::cout << "Withdrew $" << amount << " from " << m_accountNumber << std::endl;
    } else {
        std::cout << "Exceeds overdraft limit" << std::endl;
    }
}

void CheckingAccount::displayInfo() const {
    std::cout << "CheckingAccount: " << m_accountNumber << ", Owner: " << m_owner
              << ", Balance: $" << m_balance << ", Overdraft Limit: $" << m_overdraftLimit << std::endl;
}
