#include <iostream>
#include <vector>
#include <string>
#include <iomanip>  // For formatted output
#include <limits>   // For input error handling

// Struct to hold student data
struct Student {
    std::string name;
    double grade;
};

int main() {
    std::vector<Student> students;
    int maxStudents = 50;
    int choice;
    double totalGrades = 0.0;
    double highestGrade = -1.0;
    double lowestGrade = 101.0;  // Assume grades are 0-100
    std::string highestName, lowestName;

    std::cout << "=== Student Grade Tracker ===" << std::endl;
    std::cout << "Enter data for up to " << maxStudents << " students." << std::endl;

    do {
        std::cout << "\nMenu:" << std::endl;
        std::cout << "1. Add a student" << std::endl;
        std::cout << "2. Display all students and grades" << std::endl;
        std::cout << "3. Show class average, highest, and lowest" << std::endl;
        std::cout << "4. Exit" << std::endl;
        std::cout << "Enter your choice (1-4): ";
        std::cin >> choice;

        // Clear input buffer
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        switch (choice) {
            case 1: {
                if (students.size() >= maxStudents) {
                    std::cout << "Maximum students reached!" << std::endl;
                    break;
                }

                Student newStudent;
                std::cout << "Enter student name: ";
                std::cin.ignore();  // Ignore any leftover newline
                std::getline(std::cin, newStudent.name);
                std::cout << "Enter grade (0-100): ";
                std::cin >> newStudent.grade;

                // Validate grade
                if (newStudent.grade < 0 || newStudent.grade > 100) {
                    std::cout << "Invalid grade! Please enter a value between 0 and 100." << std::endl;
                    break;
                }

                students.push_back(newStudent);
                totalGrades += newStudent.grade;

                // Update highest/lowest
                if (newStudent.grade > highestGrade) {
                    highestGrade = newStudent.grade;
                    highestName = newStudent.name;
                }
                if (newStudent.grade < lowestGrade) {
                    lowestGrade = newStudent.grade;
                    lowestName = newStudent.name;
                }

                std::cout << "Student added successfully!" << std::endl;
                break;
            }
            case 2: {
                if (students.empty()) {
                    std::cout << "No students added yet!" << std::endl;
                    break;
                }
                std::cout << "\nStudent List:" << std::endl;
                std::cout << std::left << std::setw(50) << "Name" << std::setw(50) << "Grade" << std::endl;
                std::cout << std::string(30, '-') << std::endl;
                for (const auto& student : students) {
                    std::cout << std::left << std::setw(50) << student.name << std::setw(50) << student.grade << std::endl;
                }
                break;
            }
            case 3: {
                if (students.empty()) {
                    std::cout << "No students added yet!" << std::endl;
                    break;
                }
                double average = totalGrades / students.size();
                std::cout << "\nClass Statistics:" << std::endl;
                std::cout << "Average Grade: " << std::fixed << std::setprecision(2) << average << std::endl;
                std::cout << "Highest Grade: " << highestGrade << " (Student: " << highestName << ")" << std::endl;
                std::cout << "Lowest Grade: " << lowestGrade << " (Student: " << lowestName << ")" << std::endl;
                break;
            }
            case 4:
                std::cout << "Exiting program." << std::endl;
                break;
            default:
                std::cout << "Invalid choice! Please enter 1-4." << std::endl;
        }
    } while (choice != 4);

    return 0;
}