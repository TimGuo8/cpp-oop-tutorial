#ifndef FILE_MANAGER_H
#define FILE_MANAGER_H

#include "Student.h"
#include "Teacher.h"
#include "Course.h"
#include <string>
#include <vector>
#include <fstream>

// FileManager class demonstrating RAII pattern and exception handling
class FileManager {
private:
    std::string m_dataDirectory;

public:
    // Constructor
    explicit FileManager(const std::string& dataDirectory = "data");

    // Student file operations
    void saveStudents(const std::vector<Student*>& students);
    std::vector<Student*> loadStudents();

    // Teacher file operations
    void saveTeachers(const std::vector<Teacher*>& teachers);
    std::vector<Teacher*> loadTeachers();

    // Course file operations
    void saveCourses(const std::vector<Course>& courses);
    std::vector<Course> loadCourses();

private:
    void ensureDirectoryExists();
    std::string getStudentFilePath() const;
    std::string getTeacherFilePath() const;
    std::string getCourseFilePath() const;
};

#endif
