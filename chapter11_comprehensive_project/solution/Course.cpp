#include "Course.h"
#include "CustomExceptions.h"
#include <algorithm>

// Default constructor
Course::Course() : m_courseName(""), m_courseCode(""), m_maxCapacity(30) {}

// Parameterized constructor
Course::Course(const std::string& name, const std::string& code, int maxCapacity)
    : m_courseName(name), m_courseCode(code), m_maxCapacity(maxCapacity) {
    if (maxCapacity <= 0) {
        throw ValidationException("Max capacity must be positive");
    }
}

// Getters
std::string Course::getCourseName() const { return m_courseName; }
std::string Course::getCourseCode() const { return m_courseCode; }
int Course::getMaxCapacity() const { return m_maxCapacity; }
int Course::getEnrolledCount() const { return m_enrolledStudentIds.size(); }
std::vector<std::string> Course::getEnrolledStudentIds() const {
    return m_enrolledStudentIds;
}

// Student enrollment
void Course::enrollStudent(const std::string& studentId) {
    if (isFull()) {
        throw ValidationException("Course is full");
    }
    if (isStudentEnrolled(studentId)) {
        throw ValidationException("Student already enrolled");
    }
    m_enrolledStudentIds.push_back(studentId);
}

void Course::removeStudent(const std::string& studentId) {
    auto it = std::find(m_enrolledStudentIds.begin(), m_enrolledStudentIds.end(), studentId);
    if (it == m_enrolledStudentIds.end()) {
        throw NotFoundException("Student not enrolled in this course");
    }
    m_enrolledStudentIds.erase(it);
}

bool Course::isStudentEnrolled(const std::string& studentId) const {
    return std::find(m_enrolledStudentIds.begin(), m_enrolledStudentIds.end(), studentId)
           != m_enrolledStudentIds.end();
}

bool Course::isFull() const {
    return static_cast<int>(m_enrolledStudentIds.size()) >= m_maxCapacity;
}

// Operator overloading
bool Course::operator==(const Course& other) const {
    return m_courseCode == other.m_courseCode;
}

std::ostream& operator<<(std::ostream& os, const Course& course) {
    os << course.m_courseCode << " - " << course.m_courseName
       << " (" << course.getEnrolledCount() << "/" << course.m_maxCapacity << ")";
    return os;
}
