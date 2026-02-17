#include "Teacher.h"
#include "CustomExceptions.h"
#include <algorithm>

// Initialize static member
int Teacher::s_teacherCount = 0;

// Default constructor
Teacher::Teacher() : Person(), m_salary(0.0) {
    s_teacherCount++;
}

// Parameterized constructor
Teacher::Teacher(const std::string& name, int age, const std::string& id, double salary)
    : Person(name, age, id), m_salary(salary) {
    if (salary < 0) {
        throw ValidationException("Salary cannot be negative");
    }
    s_teacherCount++;
}

// Copy constructor
Teacher::Teacher(const Teacher& other)
    : Person(other), m_subjects(other.m_subjects), m_salary(other.m_salary) {
    s_teacherCount++;
}

// Destructor
Teacher::~Teacher() {
    s_teacherCount--;
}

// Override virtual functions
void Teacher::display() const {
    std::cout << "Teacher - " << *this << "\n";
    std::cout << "  Salary: $" << m_salary << "\n";
    std::cout << "  Subjects: ";
    for (const auto& subject : m_subjects) {
        std::cout << subject << " ";
    }
    std::cout << std::endl;
}

std::string Teacher::getType() const {
    return "Teacher";
}

// Subject management
void Teacher::addSubject(const std::string& subject) {
    if (teachesSubject(subject)) {
        throw ValidationException("Already teaching " + subject);
    }
    m_subjects.push_back(subject);
}

void Teacher::removeSubject(const std::string& subject) {
    auto it = std::find(m_subjects.begin(), m_subjects.end(), subject);
    if (it == m_subjects.end()) {
        throw NotFoundException("Not teaching " + subject);
    }
    m_subjects.erase(it);
}

std::vector<std::string> Teacher::getSubjects() const {
    return m_subjects;
}

bool Teacher::teachesSubject(const std::string& subject) const {
    return std::find(m_subjects.begin(), m_subjects.end(), subject) != m_subjects.end();
}

// Salary management
double Teacher::getSalary() const {
    return m_salary;
}

void Teacher::setSalary(double salary) {
    if (salary < 0) {
        throw ValidationException("Salary cannot be negative");
    }
    m_salary = salary;
}

// Static member function
int Teacher::getTeacherCount() {
    return s_teacherCount;
}
