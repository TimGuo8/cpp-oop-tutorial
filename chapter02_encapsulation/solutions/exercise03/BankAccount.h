#ifndef BANKACCOUNT_H
#define BANKACCOUNT_H

#include <string>

class BankAccount {
private:
    std::string m_accountNumber;
    double m_balance;
    double m_dailyWithdrawLimit;
    double m_todayWithdrawn;

public:
    BankAccount(std::string accountNumber, double initialBalance, double dailyLimit);
    void deposit(double amount);
    bool withdraw(double amount);
    bool transfer(BankAccount& target, double amount);
    void resetDailyLimit();
    double getBalance() const;
    double getRemainingDailyLimit() const;
    void display() const;
};

#endif
