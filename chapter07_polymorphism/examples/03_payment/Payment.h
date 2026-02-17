#ifndef PAYMENT_H
#define PAYMENT_H

#include <string>

class Payment {
protected:
    double m_amount;

public:
    Payment(double amount);
    virtual ~Payment();
    virtual void processPayment() = 0;
    virtual std::string getPaymentType() const = 0;
};

class CreditCard : public Payment {
private:
    std::string m_cardNumber;

public:
    CreditCard(double amount, const std::string& cardNumber);
    void processPayment() override;
    std::string getPaymentType() const override;
};

class PayPal : public Payment {
private:
    std::string m_email;

public:
    PayPal(double amount, const std::string& email);
    void processPayment() override;
    std::string getPaymentType() const override;
};

class Cash : public Payment {
public:
    Cash(double amount);
    void processPayment() override;
    std::string getPaymentType() const override;
};

#endif
