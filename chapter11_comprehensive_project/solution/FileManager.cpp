#include "FileManager.h"
#include "CustomExceptions.h"
#include <sys/stat.h>
#include <sstream>
#ifdef _WIN32
#include <direct.h>
#endif

FileManager::FileManager(const std::string& dataDirectory)
    : m_dataDirectory(dataDirectory) {
    ensureDirectoryExists();
}

void FileManager::ensureDirectoryExists() {
    struct stat info;
    if (stat(m_dataDirectory.c_str(), &info) != 0) {
        #ifdef _WIN32
        _mkdir(m_dataDirectory.c_str());
        #else
        mkdir(m_dataDirectory.c_str(), 0755);
        #endif
    }
}

std::string FileManager::getStudentFilePath() const {
    return m_dataDirectory + "/students.txt";
}

std::string FileManager::getTeacherFilePath() const {
    return m_dataDirectory + "/teachers.txt";
}

std::string FileManager::getCourseFilePath() const {
    return m_dataDirectory + "/courses.txt";
}

void FileManager::saveStudents(const std::vector<Student*>& students) {
    std::ofstream file(getStudentFilePath());
    if (!file.is_open()) {
        throw FileException("Cannot open students file for writing");
    }

    for (const auto* student : students) {
        file << student->getId() << "|" << student->getName() << "|"
             << student->getAge() << "|";

        auto courses = student->getEnrolledCourses();
        for (size_t i = 0; i < courses.size(); ++i) {
            file << courses[i];
            if (i < courses.size() - 1) file << ",";
        }
        file << "|";

        auto grades = student->getGrades();
        for (size_t i = 0; i < grades.size(); ++i) {
            file << grades[i].getCourseName() << ":" << grades[i].getScore();
            if (i < grades.size() - 1) file << ",";
        }
        file << "\n";
    }
    file.close();
}

std::vector<Student*> FileManager::loadStudents() {
    std::vector<Student*> students;
    std::ifstream file(getStudentFilePath());
    if (!file.is_open()) {
        return students;
    }

    std::string line;
    while (std::getline(file, line)) {
        std::stringstream ss(line);
        std::string id, name, ageStr, coursesStr, gradesStr;

        std::getline(ss, id, '|');
        std::getline(ss, name, '|');
        std::getline(ss, ageStr, '|');
        std::getline(ss, coursesStr, '|');
        std::getline(ss, gradesStr, '|');

        Student* student = new Student(name, std::stoi(ageStr), id);

        if (!coursesStr.empty()) {
            std::stringstream courseSS(coursesStr);
            std::string course;
            while (std::getline(courseSS, course, ',')) {
                student->enrollCourse(course);
            }
        }

        if (!gradesStr.empty()) {
            std::stringstream gradeSS(gradesStr);
            std::string gradeInfo;
            while (std::getline(gradeSS, gradeInfo, ',')) {
                size_t pos = gradeInfo.find(':');
                if (pos != std::string::npos) {
                    std::string courseName = gradeInfo.substr(0, pos);
                    double score = std::stod(gradeInfo.substr(pos + 1));
                    student->addGrade(Grade(courseName, score));
                }
            }
        }

        students.push_back(student);
    }
    file.close();
    return students;
}

void FileManager::saveTeachers(const std::vector<Teacher*>& teachers) {
    std::ofstream file(getTeacherFilePath());
    if (!file.is_open()) {
        throw FileException("Cannot open teachers file for writing");
    }

    for (const auto* teacher : teachers) {
        file << teacher->getId() << "|" << teacher->getName() << "|"
             << teacher->getAge() << "|" << teacher->getSalary() << "|";

        auto subjects = teacher->getSubjects();
        for (size_t i = 0; i < subjects.size(); ++i) {
            file << subjects[i];
            if (i < subjects.size() - 1) file << ",";
        }
        file << "\n";
    }
    file.close();
}

std::vector<Teacher*> FileManager::loadTeachers() {
    std::vector<Teacher*> teachers;
    std::ifstream file(getTeacherFilePath());
    if (!file.is_open()) {
        return teachers;
    }

    std::string line;
    while (std::getline(file, line)) {
        std::stringstream ss(line);
        std::string id, name, ageStr, salaryStr, subjectsStr;

        std::getline(ss, id, '|');
        std::getline(ss, name, '|');
        std::getline(ss, ageStr, '|');
        std::getline(ss, salaryStr, '|');
        std::getline(ss, subjectsStr, '|');

        Teacher* teacher = new Teacher(name, std::stoi(ageStr), id, std::stod(salaryStr));

        if (!subjectsStr.empty()) {
            std::stringstream subjectSS(subjectsStr);
            std::string subject;
            while (std::getline(subjectSS, subject, ',')) {
                teacher->addSubject(subject);
            }
        }

        teachers.push_back(teacher);
    }
    file.close();
    return teachers;
}

void FileManager::saveCourses(const std::vector<Course>& courses) {
    std::ofstream file(getCourseFilePath());
    if (!file.is_open()) {
        throw FileException("Cannot open courses file for writing");
    }

    for (const auto& course : courses) {
        file << course.getCourseCode() << "|" << course.getCourseName() << "|"
             << course.getMaxCapacity() << "|";

        auto studentIds = course.getEnrolledStudentIds();
        for (size_t i = 0; i < studentIds.size(); ++i) {
            file << studentIds[i];
            if (i < studentIds.size() - 1) file << ",";
        }
        file << "\n";
    }
    file.close();
}

std::vector<Course> FileManager::loadCourses() {
    std::vector<Course> courses;
    std::ifstream file(getCourseFilePath());
    if (!file.is_open()) {
        return courses;
    }

    std::string line;
    while (std::getline(file, line)) {
        std::stringstream ss(line);
        std::string code, name, capacityStr, studentIdsStr;

        std::getline(ss, code, '|');
        std::getline(ss, name, '|');
        std::getline(ss, capacityStr, '|');
        std::getline(ss, studentIdsStr, '|');

        Course course(name, code, std::stoi(capacityStr));

        if (!studentIdsStr.empty()) {
            std::stringstream idSS(studentIdsStr);
            std::string studentId;
            while (std::getline(idSS, studentId, ',')) {
                course.enrollStudent(studentId);
            }
        }

        courses.push_back(course);
    }
    file.close();
    return courses;
}
