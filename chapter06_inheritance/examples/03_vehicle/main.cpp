#include "Vehicle.h"
#include <iostream>

int main() {
    std::cout << "=== Creating Car ===" << std::endl;
    Car car("Toyota", 2023, 4, "Hybrid");

    std::cout << "\n=== Creating Bike ===" << std::endl;
    Bike bike("Trek", 2022, true);

    std::cout << "\n=== Car actions ===" << std::endl;
    car.start();
    car.displayInfo();
    car.openTrunk();
    car.stop();

    std::cout << "\n=== Bike actions ===" << std::endl;
    bike.start();
    bike.displayInfo();
    bike.ringBell();
    bike.stop();

    std::cout << "\n=== Destructors ===" << std::endl;
    return 0;
}
