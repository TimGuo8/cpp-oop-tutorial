#ifndef PERSON_H
#define PERSON_H

#include <string>

class Person {
protected:
    std::string m_name;
    int m_age;

public:
    Person(std::string name, int age);
    virtual void display() const;
};

class Student : public Person {
private:
    std::string m_studentId;
    double m_gpa;

public:
    Student(std::string name, int age, std::string studentId, double gpa);
    void display() const;
};

class Teacher : public Person {
private:
    std::string m_employeeId;
    std::string m_subject;

public:
    Teacher(std::string name, int age, std::string employeeId, std::string subject);
    void display() const;
};

#endif
