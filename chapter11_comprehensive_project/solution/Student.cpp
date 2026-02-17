#include "Student.h"
#include "CustomExceptions.h"
#include <algorithm>
#include <numeric>

// Initialize static member
int Student::s_studentCount = 0;

// Default constructor
Student::Student() : Person() {
    s_studentCount++;
}

// Parameterized constructor
Student::Student(const std::string& name, int age, const std::string& id)
    : Person(name, age, id) {
    s_studentCount++;
}

// Copy constructor
Student::Student(const Student& other)
    : Person(other), m_grades(other.m_grades),
      m_enrolledCourses(other.m_enrolledCourses) {
    s_studentCount++;
}

// Destructor
Student::~Student() {
    s_studentCount--;
}

// Override virtual functions
void Student::display() const {
    std::cout << "Student - " << *this << "\n";
    std::cout << "  Enrolled Courses: ";
    for (const auto& course : m_enrolledCourses) {
        std::cout << course << " ";
    }
    std::cout << "\n  Grades: ";
    for (const auto& grade : m_grades) {
        std::cout << grade << " | ";
    }
    std::cout << "\n  Average: " << getAverageScore() << std::endl;
}

std::string Student::getType() const {
    return "Student";
}

// Grade management
void Student::addGrade(const Grade& grade) {
    for (auto& g : m_grades) {
        if (g == grade) {
            g.setScore(grade.getScore());
            return;
        }
    }
    m_grades.push_back(grade);
}

double Student::getAverageScore() const {
    if (m_grades.empty()) return 0.0;
    double sum = std::accumulate(m_grades.begin(), m_grades.end(), 0.0,
        [](double acc, const Grade& g) { return acc + g.getScore(); });
    return sum / m_grades.size();
}

std::vector<Grade> Student::getGrades() const {
    return m_grades;
}

// Course enrollment
void Student::enrollCourse(const std::string& courseName) {
    if (isEnrolledIn(courseName)) {
        throw ValidationException("Already enrolled in " + courseName);
    }
    m_enrolledCourses.push_back(courseName);
}

void Student::dropCourse(const std::string& courseName) {
    auto it = std::find(m_enrolledCourses.begin(), m_enrolledCourses.end(), courseName);
    if (it == m_enrolledCourses.end()) {
        throw NotFoundException("Not enrolled in " + courseName);
    }
    m_enrolledCourses.erase(it);
}

std::vector<std::string> Student::getEnrolledCourses() const {
    return m_enrolledCourses;
}

bool Student::isEnrolledIn(const std::string& courseName) const {
    return std::find(m_enrolledCourses.begin(), m_enrolledCourses.end(), courseName)
           != m_enrolledCourses.end();
}

// Static member function
int Student::getStudentCount() {
    return s_studentCount;
}
