#include "Person.h"
#include "CustomExceptions.h"

// Default constructor
Person::Person() : m_name(""), m_age(0), m_id("") {}

// Parameterized constructor
Person::Person(const std::string& name, int age, const std::string& id)
    : m_name(name), m_age(age), m_id(id) {
    if (age < 0 || age > 150) {
        throw ValidationException("Age must be between 0 and 150");
    }
}

// Copy constructor
Person::Person(const Person& other)
    : m_name(other.m_name), m_age(other.m_age), m_id(other.m_id) {}

// Getters
std::string Person::getName() const { return m_name; }
int Person::getAge() const { return m_age; }
std::string Person::getId() const { return m_id; }

// Setters
void Person::setName(const std::string& name) {
    if (name.empty()) {
        throw ValidationException("Name cannot be empty");
    }
    m_name = name;
}

void Person::setAge(int age) {
    if (age < 0 || age > 150) {
        throw ValidationException("Age must be between 0 and 150");
    }
    m_age = age;
}

void Person::setId(const std::string& id) {
    if (id.empty()) {
        throw ValidationException("ID cannot be empty");
    }
    m_id = id;
}

// Operator overloading
bool Person::operator==(const Person& other) const {
    return m_id == other.m_id;
}

// Friend function for stream output
std::ostream& operator<<(std::ostream& os, const Person& person) {
    os << "ID: " << person.m_id << ", Name: " << person.m_name
       << ", Age: " << person.m_age;
    return os;
}
