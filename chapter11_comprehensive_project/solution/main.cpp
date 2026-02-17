#include "Student.h"
#include "Teacher.h"
#include "Course.h"
#include "FileManager.h"
#include "CustomExceptions.h"
#include <iostream>
#include <vector>
#include <algorithm>
#include <limits>

// Template function demonstrating templates
template<typename T>
void displayAll(const std::vector<T*>& items) {
    if (items.empty()) {
        std::cout << "No items to display.\n";
        return;
    }
    for (const auto* item : items) {
        item->display();
        std::cout << "-------------------\n";
    }
}

class StudentManagementSystem {
private:
    std::vector<Student*> m_students;
    std::vector<Teacher*> m_teachers;
    std::vector<Course> m_courses;
    FileManager m_fileManager;

public:
    StudentManagementSystem() : m_fileManager("data") {
        loadData();
    }

    ~StudentManagementSystem() {
        saveData();
        for (auto* student : m_students) delete student;
        for (auto* teacher : m_teachers) delete teacher;
    }

    void run() {
        int choice;
        do {
            displayMenu();
            std::cin >> choice;
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

            try {
                handleMenuChoice(choice);
            } catch (const StudentSystemException& e) {
                std::cout << "Error: " << e.what() << "\n";
            } catch (const std::exception& e) {
                std::cout << "Unexpected error: " << e.what() << "\n";
            }

            if (choice != 0) {
                std::cout << "\nPress Enter to continue...";
                std::cin.get();
            }
        } while (choice != 0);
    }

private:
    void displayMenu() {
        std::cout << "\n=== Student Management System ===\n";
        std::cout << "1. Add Student\n";
        std::cout << "2. Add Teacher\n";
        std::cout << "3. Add Course\n";
        std::cout << "4. Enroll Student in Course\n";
        std::cout << "5. Assign Grade to Student\n";
        std::cout << "6. Display All Students\n";
        std::cout << "7. Display All Teachers\n";
        std::cout << "8. Display All Courses\n";
        std::cout << "9. Search Student by ID\n";
        std::cout << "10. Display Statistics\n";
        std::cout << "0. Exit\n";
        std::cout << "Choice: ";
    }

    void handleMenuChoice(int choice) {
        switch (choice) {
            case 1: addStudent(); break;
            case 2: addTeacher(); break;
            case 3: addCourse(); break;
            case 4: enrollStudentInCourse(); break;
            case 5: assignGrade(); break;
            case 6: displayAllStudents(); break;
            case 7: displayAllTeachers(); break;
            case 8: displayAllCourses(); break;
            case 9: searchStudent(); break;
            case 10: displayStatistics(); break;
            case 0: std::cout << "Exiting...\n"; break;
            default: std::cout << "Invalid choice!\n";
        }
    }

    void addStudent() {
        std::string name, id;
        int age;

        std::cout << "Enter student name: ";
        std::getline(std::cin, name);
        std::cout << "Enter student age: ";
        std::cin >> age;
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "Enter student ID: ";
        std::getline(std::cin, id);

        Student* student = new Student(name, age, id);
        m_students.push_back(student);
        std::cout << "Student added successfully!\n";
        std::cout << "Total students: " << Student::getStudentCount() << "\n";
    }

    void addTeacher() {
        std::string name, id;
        int age;
        double salary;

        std::cout << "Enter teacher name: ";
        std::getline(std::cin, name);
        std::cout << "Enter teacher age: ";
        std::cin >> age;
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "Enter teacher ID: ";
        std::getline(std::cin, id);
        std::cout << "Enter salary: ";
        std::cin >> salary;
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        Teacher* teacher = new Teacher(name, age, id, salary);

        std::cout << "Enter subjects (comma-separated): ";
        std::string subjects;
        std::getline(std::cin, subjects);

        size_t pos = 0;
        while ((pos = subjects.find(',')) != std::string::npos) {
            std::string subject = subjects.substr(0, pos);
            if (!subject.empty()) teacher->addSubject(subject);
            subjects.erase(0, pos + 1);
        }
        if (!subjects.empty()) teacher->addSubject(subjects);

        m_teachers.push_back(teacher);
        std::cout << "Teacher added successfully!\n";
        std::cout << "Total teachers: " << Teacher::getTeacherCount() << "\n";
    }

    void addCourse() {
        std::string name, code;
        int capacity;

        std::cout << "Enter course name: ";
        std::getline(std::cin, name);
        std::cout << "Enter course code: ";
        std::getline(std::cin, code);
        std::cout << "Enter max capacity: ";
        std::cin >> capacity;
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        Course course(name, code, capacity);
        m_courses.push_back(course);
        std::cout << "Course added successfully!\n";
    }

    void enrollStudentInCourse() {
        std::string studentId, courseCode;

        std::cout << "Enter student ID: ";
        std::getline(std::cin, studentId);
        std::cout << "Enter course code: ";
        std::getline(std::cin, courseCode);

        Student* student = findStudent(studentId);
        if (!student) {
            throw NotFoundException("Student not found");
        }

        Course* course = findCourse(courseCode);
        if (!course) {
            throw NotFoundException("Course not found");
        }

        student->enrollCourse(course->getCourseName());
        course->enrollStudent(studentId);
        std::cout << "Student enrolled successfully!\n";
    }

    void assignGrade() {
        std::string studentId, courseName;
        double score;

        std::cout << "Enter student ID: ";
        std::getline(std::cin, studentId);
        std::cout << "Enter course name: ";
        std::getline(std::cin, courseName);
        std::cout << "Enter score (0-100): ";
        std::cin >> score;
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        Student* student = findStudent(studentId);
        if (!student) {
            throw NotFoundException("Student not found");
        }

        Grade grade(courseName, score);
        student->addGrade(grade);
        std::cout << "Grade assigned successfully!\n";
        std::cout << "Letter grade: " << grade.getLetterGrade() << "\n";
    }

    void displayAllStudents() {
        std::cout << "\n=== All Students ===\n";
        displayAll(m_students);
    }

    void displayAllTeachers() {
        std::cout << "\n=== All Teachers ===\n";
        displayAll(m_teachers);
    }

    void displayAllCourses() {
        std::cout << "\n=== All Courses ===\n";
        if (m_courses.empty()) {
            std::cout << "No courses to display.\n";
            return;
        }
        for (const auto& course : m_courses) {
            std::cout << course << "\n";
        }
    }

    void searchStudent() {
        std::string id;
        std::cout << "Enter student ID: ";
        std::getline(std::cin, id);

        Student* student = findStudent(id);
        if (student) {
            student->display();
        } else {
            std::cout << "Student not found.\n";
        }
    }

    void displayStatistics() {
        std::cout << "\n=== System Statistics ===\n";
        std::cout << "Total Students: " << Student::getStudentCount() << "\n";
        std::cout << "Total Teachers: " << Teacher::getTeacherCount() << "\n";
        std::cout << "Total Courses: " << m_courses.size() << "\n";

        if (!m_students.empty()) {
            double totalAvg = 0;
            int count = 0;
            for (const auto* student : m_students) {
                double avg = student->getAverageScore();
                if (avg > 0) {
                    totalAvg += avg;
                    count++;
                }
            }
            if (count > 0) {
                std::cout << "Overall Average Score: " << (totalAvg / count) << "\n";
            }
        }
    }

    Student* findStudent(const std::string& id) {
        auto it = std::find_if(m_students.begin(), m_students.end(),
            [&id](const Student* s) { return s->getId() == id; });
        return (it != m_students.end()) ? *it : nullptr;
    }

    Course* findCourse(const std::string& code) {
        auto it = std::find_if(m_courses.begin(), m_courses.end(),
            [&code](const Course& c) { return c.getCourseCode() == code; });
        return (it != m_courses.end()) ? &(*it) : nullptr;
    }

    void saveData() {
        try {
            m_fileManager.saveStudents(m_students);
            m_fileManager.saveTeachers(m_teachers);
            m_fileManager.saveCourses(m_courses);
        } catch (const FileException& e) {
            std::cout << "Warning: Could not save data: " << e.what() << "\n";
        }
    }

    void loadData() {
        try {
            m_students = m_fileManager.loadStudents();
            m_teachers = m_fileManager.loadTeachers();
            m_courses = m_fileManager.loadCourses();
            std::cout << "Data loaded successfully.\n";
        } catch (const FileException& e) {
            std::cout << "Note: Starting with empty data.\n";
        }
    }
};

int main() {
    std::cout << "=== Student Management System ===\n";
    std::cout << "Demonstrating OOP Concepts:\n";
    std::cout << "- Inheritance (Person -> Student/Teacher)\n";
    std::cout << "- Polymorphism (virtual functions)\n";
    std::cout << "- Encapsulation (private members)\n";
    std::cout << "- Operator overloading\n";
    std::cout << "- Static members\n";
    std::cout << "- Templates\n";
    std::cout << "- Exception handling\n";
    std::cout << "- RAII pattern\n\n";

    try {
        StudentManagementSystem system;
        system.run();
    } catch (const std::exception& e) {
        std::cerr << "Fatal error: " << e.what() << "\n";
        return 1;
    }

    return 0;
}
