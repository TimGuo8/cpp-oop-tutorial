#include "Table.h"
#include <iostream>

int main() {
    Table users("Users", {"ID", "Name"});
    users.addRow({"1", "Alice"});
    users.addRow({"2", "Bob"});
    users.addRow({"3", "Charlie"});

    Table orders("Orders", {"OrderID", "UserID", "Product"});
    orders.addRow({"101", "1", "Laptop"});
    orders.addRow({"102", "1", "Mouse"});
    orders.addRow({"103", "2", "Keyboard"});

    std::cout << users << "\n";
    std::cout << orders << "\n";

    Table innerResult = innerJoin(users, orders, 0, 1);
    std::cout << innerResult << "\n";

    Table leftResult = leftJoin(users, orders, 0, 1);
    std::cout << leftResult << "\n";

    return 0;
}
