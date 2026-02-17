#include "Vehicle.h"
#include <iostream>

Vehicle::Vehicle(const std::string& brand, int year)
    : m_brand(brand), m_year(year), m_speed(0.0) {
    std::cout << "Vehicle constructor: " << m_brand << std::endl;
}

Vehicle::~Vehicle() {
    std::cout << "Vehicle destructor: " << m_brand << std::endl;
}

void Vehicle::start() const {
    std::cout << m_brand << " is starting" << std::endl;
}

void Vehicle::stop() const {
    std::cout << m_brand << " is stopping" << std::endl;
}

void Vehicle::displayInfo() const {
    std::cout << "Brand: " << m_brand << ", Year: " << m_year << std::endl;
}

Car::Car(const std::string& brand, int year, int doors, const std::string& fuelType)
    : Vehicle(brand, year), m_doors(doors), m_fuelType(fuelType) {
    std::cout << "Car constructor: " << m_brand << " with " << m_doors << " doors" << std::endl;
}

Car::~Car() {
    std::cout << "Car destructor: " << m_brand << std::endl;
}

void Car::displayInfo() const {
    std::cout << "Car - Brand: " << m_brand << ", Year: " << m_year
              << ", Doors: " << m_doors << ", Fuel: " << m_fuelType << std::endl;
}

void Car::openTrunk() const {
    std::cout << m_brand << " trunk is opening" << std::endl;
}

Bike::Bike(const std::string& brand, int year, bool hasCarrier)
    : Vehicle(brand, year), m_hasCarrier(hasCarrier) {
    std::cout << "Bike constructor: " << m_brand << " (carrier: " << (m_hasCarrier ? "yes" : "no") << ")" << std::endl;
}

Bike::~Bike() {
    std::cout << "Bike destructor: " << m_brand << std::endl;
}

void Bike::displayInfo() const {
    std::cout << "Bike - Brand: " << m_brand << ", Year: " << m_year
              << ", Carrier: " << (m_hasCarrier ? "yes" : "no") << std::endl;
}

void Bike::ringBell() const {
    std::cout << m_brand << " bike bell: Ring! Ring!" << std::endl;
}
