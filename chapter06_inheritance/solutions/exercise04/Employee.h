#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <string>

class Employee {
protected:
    std::string m_name;
    int m_id;
    double m_baseSalary;

public:
    Employee(const std::string& name, int id, double baseSalary);
    virtual ~Employee();

    virtual double calculateSalary() const;
    virtual void displayInfo() const;
};

class Manager : public Employee {
private:
    double m_bonus;
    int m_teamSize;

public:
    Manager(const std::string& name, int id, double baseSalary, double bonus, int teamSize);
    ~Manager();

    double calculateSalary() const override;
    void displayInfo() const override;
    void conductMeeting() const;
};

class Developer : public Employee {
private:
    std::string m_programmingLanguage;
    int m_projectsCompleted;

public:
    Developer(const std::string& name, int id, double baseSalary, const std::string& language, int projects);
    ~Developer();

    double calculateSalary() const override;
    void displayInfo() const override;
    void writeCode() const;
};

#endif
