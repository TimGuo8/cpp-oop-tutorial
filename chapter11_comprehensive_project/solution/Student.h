#ifndef STUDENT_H
#define STUDENT_H

#include "Person.h"
#include "Grade.h"
#include <vector>

// Student class demonstrating inheritance from Person
class Student : public Person {
private:
    std::vector<Grade> m_grades;
    std::vector<std::string> m_enrolledCourses;
    static int s_studentCount; // Static member for counting students

public:
    // Constructors
    Student();
    Student(const std::string& name, int age, const std::string& id);
    Student(const Student& other); // Copy constructor

    // Destructor
    ~Student();

    // Override virtual functions from Person
    void display() const override;
    std::string getType() const override;

    // Grade management
    void addGrade(const Grade& grade);
    double getAverageScore() const;
    std::vector<Grade> getGrades() const;

    // Course enrollment
    void enrollCourse(const std::string& courseName);
    void dropCourse(const std::string& courseName);
    std::vector<std::string> getEnrolledCourses() const;
    bool isEnrolledIn(const std::string& courseName) const;

    // Static member function
    static int getStudentCount();
};

#endif
