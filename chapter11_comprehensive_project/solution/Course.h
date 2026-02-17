#ifndef COURSE_H
#define COURSE_H

#include <string>
#include <vector>
#include <iostream>

// Course class demonstrating composition and encapsulation
class Course {
private:
    std::string m_courseName;
    std::string m_courseCode;
    std::vector<std::string> m_enrolledStudentIds;
    int m_maxCapacity;

public:
    // Constructors
    Course();
    Course(const std::string& name, const std::string& code, int maxCapacity);

    // Getters
    std::string getCourseName() const;
    std::string getCourseCode() const;
    int getMaxCapacity() const;
    int getEnrolledCount() const;
    std::vector<std::string> getEnrolledStudentIds() const;

    // Student enrollment
    void enrollStudent(const std::string& studentId);
    void removeStudent(const std::string& studentId);
    bool isStudentEnrolled(const std::string& studentId) const;
    bool isFull() const;

    // Operator overloading
    bool operator==(const Course& other) const;
    friend std::ostream& operator<<(std::ostream& os, const Course& course);
};

#endif
