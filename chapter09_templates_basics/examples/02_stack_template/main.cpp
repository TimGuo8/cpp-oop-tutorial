#include <iostream>
#include "Stack.h"

int main() {
    std::cout << "=== Stack Template Test ===" << std::endl;
    std::cout << std::endl;

    Stack<int> intStack(5);
    std::cout << "Pushing: 10, 20, 30" << std::endl;
    intStack.push(10);
    intStack.push(20);
    intStack.push(30);

    std::cout << "Stack size: " << intStack.size() << std::endl;
    std::cout << "Top element: " << intStack.peek() << std::endl;
    std::cout << "Popping: " << intStack.pop() << std::endl;
    std::cout << "Popping: " << intStack.pop() << std::endl;
    std::cout << std::endl;

    Stack<std::string> stringStack(3);
    std::cout << "String Stack:" << std::endl;
    stringStack.push("Hello");
    stringStack.push("World");
    std::cout << "Top: " << stringStack.peek() << std::endl;
    std::cout << "Popping: " << stringStack.pop() << std::endl;
    std::cout << "Popping: " << stringStack.pop() << std::endl;

    return 0;
}
