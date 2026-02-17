#ifndef VEHICLE_H
#define VEHICLE_H

#include <string>

class Vehicle {
protected:
    std::string m_brand;
    int m_year;
    double m_speed;

public:
    Vehicle(const std::string& brand, int year);
    virtual ~Vehicle();

    void start() const;
    void stop() const;
    virtual void displayInfo() const;
};

class Car : public Vehicle {
private:
    int m_doors;
    std::string m_fuelType;

public:
    Car(const std::string& brand, int year, int doors, const std::string& fuelType);
    ~Car();

    void displayInfo() const override;
    void openTrunk() const;
};

class Bike : public Vehicle {
private:
    bool m_hasCarrier;

public:
    Bike(const std::string& brand, int year, bool hasCarrier);
    ~Bike();

    void displayInfo() const override;
    void ringBell() const;
};

#endif
