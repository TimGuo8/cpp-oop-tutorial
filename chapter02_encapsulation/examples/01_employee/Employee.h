#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <string>

class Employee {
private:
    std::string m_name;
    std::string m_id;
    double m_salary;
    int m_age;

public:
    Employee(std::string name, std::string id, double salary, int age);

    std::string getName() const;
    std::string getId() const;
    double getSalary() const;
    int getAge() const;

    void setSalary(double salary);
    void setAge(int age);

    void display() const;
    void giveRaise(double percentage);
};

#endif
