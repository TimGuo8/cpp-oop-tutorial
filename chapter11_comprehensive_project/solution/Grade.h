#ifndef GRADE_H
#define GRADE_H

#include <string>
#include <iostream>

// Grade class demonstrating encapsulation and operator overloading
class Grade {
private:
    std::string m_courseName;
    double m_score;

public:
    // Constructors
    Grade();
    Grade(const std::string& courseName, double score);

    // Getters
    std::string getCourseName() const;
    double getScore() const;
    char getLetterGrade() const;

    // Setters with validation
    void setCourseName(const std::string& courseName);
    void setScore(double score);

    // Operator overloading for comparison
    bool operator>(const Grade& other) const;
    bool operator<(const Grade& other) const;
    bool operator==(const Grade& other) const;

    // Friend function for output
    friend std::ostream& operator<<(std::ostream& os, const Grade& grade);
};

#endif
