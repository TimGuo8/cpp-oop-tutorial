#ifndef PERSON_H
#define PERSON_H

#include <string>

class Person {
private:
    std::string m_name;
    int m_age;
    std::string m_id;

public:
    Person(std::string name, int age, std::string id);
    void display() const;
};

#endif
