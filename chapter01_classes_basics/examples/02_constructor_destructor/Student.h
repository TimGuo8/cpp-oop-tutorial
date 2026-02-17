#ifndef STUDENT_H
#define STUDENT_H

#include <string>

// Student class - demonstrates constructor and destructor usage
class Student {
private:
    std::string m_name;
    int m_age;
    std::string m_studentId;

public:
    // Default constructor
    Student();

    // Parameterized constructor
    Student(std::string name, int age, std::string studentId);

    // Destructor
    ~Student();

    // Display student information
    void display() const;

    // Getter functions
    std::string getName() const;
    int getAge() const;
    std::string getStudentId() const;
};

#endif  // STUDENT_H
