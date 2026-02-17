#include "Payment.h"
#include <iostream>

int main() {
    std::cout << "=== Payment System Example ===" << std::endl;
    std::cout << std::endl;

    Payment* payments[3];
    payments[0] = new CreditCard(150.50, "1234567890123456");
    payments[1] = new PayPal(89.99, "user@example.com");
    payments[2] = new Cash(25.00);

    for (int i = 0; i < 3; i++) {
        std::cout << "Payment Type: " << payments[i]->getPaymentType() << std::endl;
        payments[i]->processPayment();
        std::cout << std::endl;
    }

    for (int i = 0; i < 3; i++) {
        delete payments[i];
    }

    return 0;
}
