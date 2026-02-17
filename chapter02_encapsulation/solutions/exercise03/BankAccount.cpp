#include "BankAccount.h"
#include <iostream>

BankAccount::BankAccount(std::string accountNumber, double initialBalance, double dailyLimit) {
    m_accountNumber = accountNumber;
    m_balance = initialBalance;
    m_dailyWithdrawLimit = dailyLimit;
    m_todayWithdrawn = 0;
}

void BankAccount::deposit(double amount) {
    if (amount <= 0) {
        std::cout << "Deposit failed: amount must be greater than 0" << std::endl;
        return;
    }
    m_balance += amount;
    std::cout << "Deposit successful, current balance: " << m_balance << std::endl;
}

bool BankAccount::withdraw(double amount) {
    if (amount <= 0) {
        std::cout << "Withdrawal failed: amount must be greater than 0" << std::endl;
        return false;
    }
    if (amount > m_balance) {
        std::cout << "Withdrawal failed: insufficient balance" << std::endl;
        return false;
    }
    if (m_todayWithdrawn + amount > m_dailyWithdrawLimit) {
        std::cout << "Withdrawal failed: exceeds daily limit (remaining: " << getRemainingDailyLimit() << ")" << std::endl;
        return false;
    }
    m_balance -= amount;
    m_todayWithdrawn += amount;
    std::cout << "Withdrawal successful, current balance: " << m_balance << std::endl;
    std::cout << "Remaining daily withdrawal: " << getRemainingDailyLimit() << std::endl;
    return true;
}

bool BankAccount::transfer(BankAccount& target, double amount) {
    if (withdraw(amount)) {
        target.deposit(amount);
        return true;
    }
    return false;
}

void BankAccount::resetDailyLimit() {
    m_todayWithdrawn = 0;
    std::cout << "Daily limit has been reset" << std::endl;
}

double BankAccount::getBalance() const {
    return m_balance;
}

double BankAccount::getRemainingDailyLimit() const {
    return m_dailyWithdrawLimit - m_todayWithdrawn;
}

void BankAccount::display() const {
    std::cout << "Account information:" << std::endl;
    std::cout << "  Account number: " << m_accountNumber << std::endl;
    std::cout << "  Balance: " << m_balance << std::endl;
    std::cout << "  Remaining daily withdrawal: " << getRemainingDailyLimit() << std::endl;
}
