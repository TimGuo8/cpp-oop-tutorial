#ifndef TEACHER_H
#define TEACHER_H

#include "Person.h"
#include <vector>

// Teacher class demonstrating inheritance from Person
class Teacher : public Person {
private:
    std::vector<std::string> m_subjects;
    double m_salary;
    static int s_teacherCount; // Static member for counting teachers

public:
    // Constructors
    Teacher();
    Teacher(const std::string& name, int age, const std::string& id, double salary);
    Teacher(const Teacher& other); // Copy constructor

    // Destructor
    ~Teacher();

    // Override virtual functions from Person
    void display() const override;
    std::string getType() const override;

    // Subject management
    void addSubject(const std::string& subject);
    void removeSubject(const std::string& subject);
    std::vector<std::string> getSubjects() const;
    bool teachesSubject(const std::string& subject) const;

    // Salary management
    double getSalary() const;
    void setSalary(double salary);

    // Static member function
    static int getTeacherCount();
};

#endif
