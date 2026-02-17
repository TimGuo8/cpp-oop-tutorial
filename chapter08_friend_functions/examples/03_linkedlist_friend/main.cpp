#include "LinkedList.h"
#include <iostream>

int main() {
    LinkedList list;
    list.push(3);
    list.push(2);
    list.push(1);

    std::cout << "List: " << list << "\n\n";

    std::cout << "Iterating with friend iterator:\n";
    for (LinkedList::Iterator it = list.begin(); it != list.end(); ++it) {
        std::cout << *it << " ";
    }
    std::cout << "\n";

    return 0;
}
