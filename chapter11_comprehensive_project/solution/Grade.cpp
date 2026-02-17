#include "Grade.h"
#include "CustomExceptions.h"

// Default constructor
Grade::Grade() : m_courseName(""), m_score(0.0) {}

// Parameterized constructor
Grade::Grade(const std::string& courseName, double score)
    : m_courseName(courseName), m_score(score) {
    if (score < 0.0 || score > 100.0) {
        throw ValidationException("Score must be between 0 and 100");
    }
}

// Getters
std::string Grade::getCourseName() const { return m_courseName; }
double Grade::getScore() const { return m_score; }

char Grade::getLetterGrade() const {
    if (m_score >= 90) return 'A';
    if (m_score >= 80) return 'B';
    if (m_score >= 70) return 'C';
    if (m_score >= 60) return 'D';
    return 'F';
}

// Setters
void Grade::setCourseName(const std::string& courseName) {
    if (courseName.empty()) {
        throw ValidationException("Course name cannot be empty");
    }
    m_courseName = courseName;
}

void Grade::setScore(double score) {
    if (score < 0.0 || score > 100.0) {
        throw ValidationException("Score must be between 0 and 100");
    }
    m_score = score;
}

// Operator overloading
bool Grade::operator>(const Grade& other) const {
    return m_score > other.m_score;
}

bool Grade::operator<(const Grade& other) const {
    return m_score < other.m_score;
}

bool Grade::operator==(const Grade& other) const {
    return m_courseName == other.m_courseName;
}

// Friend function
std::ostream& operator<<(std::ostream& os, const Grade& grade) {
    os << grade.m_courseName << ": " << grade.m_score
       << " (" << grade.getLetterGrade() << ")";
    return os;
}
