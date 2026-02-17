#ifndef ACCOUNT_H
#define ACCOUNT_H

#include <string>

class Account {
protected:
    std::string m_accountNumber;
    std::string m_owner;
    double m_balance;

public:
    Account(const std::string& accountNumber, const std::string& owner, double balance);
    virtual ~Account();

    void deposit(double amount);
    virtual void withdraw(double amount);
    virtual void displayInfo() const;
    double getBalance() const;
};

class SavingsAccount : public Account {
private:
    double m_interestRate;

public:
    SavingsAccount(const std::string& accountNumber, const std::string& owner, double balance, double interestRate);
    ~SavingsAccount();

    void applyInterest();
    void displayInfo() const override;
};

class CheckingAccount : public Account {
private:
    double m_overdraftLimit;

public:
    CheckingAccount(const std::string& accountNumber, const std::string& owner, double balance, double overdraftLimit);
    ~CheckingAccount();

    void withdraw(double amount) override;
    void displayInfo() const override;
};

#endif
