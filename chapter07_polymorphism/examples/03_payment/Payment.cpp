#include "Payment.h"
#include <iostream>

Payment::Payment(double amount) : m_amount(amount) {}

Payment::~Payment() {}

CreditCard::CreditCard(double amount, const std::string& cardNumber)
    : Payment(amount), m_cardNumber(cardNumber) {}

void CreditCard::processPayment() {
    std::cout << "Processing credit card payment of $" << m_amount << std::endl;
    std::cout << "Card: ****" << m_cardNumber.substr(m_cardNumber.length() - 4) << std::endl;
}

std::string CreditCard::getPaymentType() const {
    return "Credit Card";
}

PayPal::PayPal(double amount, const std::string& email)
    : Payment(amount), m_email(email) {}

void PayPal::processPayment() {
    std::cout << "Processing PayPal payment of $" << m_amount << std::endl;
    std::cout << "Account: " << m_email << std::endl;
}

std::string PayPal::getPaymentType() const {
    return "PayPal";
}

Cash::Cash(double amount) : Payment(amount) {}

void Cash::processPayment() {
    std::cout << "Processing cash payment of $" << m_amount << std::endl;
}

std::string Cash::getPaymentType() const {
    return "Cash";
}
