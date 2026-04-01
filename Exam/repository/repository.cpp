#include "Repository.h"
#include <fstream>
#include <sstream>
#include <stdexcept>
#include <vector>

/*
    Loads all students from file.

    Input:
    - none

    Output:
    - fills the repository with students

    Throws:
    - std::runtime_error if the file cannot be opened
*/
void Repository::loadFromFile() {
    std::ifstream fin(fileName);
    if (!fin.is_open()) {
        throw std::runtime_error("Could not open file.");
    }

    std::string line;
    while (std::getline(fin, line)) {
        if (line.empty()) {
            continue;
        }

        std::stringstream ss(line);
        std::string idString;
        std::string name;
        std::string attendanceString;
        std::string gradeString;

        std::getline(ss, idString, ',');
        std::getline(ss, name, ',');
        std::getline(ss, attendanceString, ',');
        std::getline(ss, gradeString);

        int id = std::stoi(idString);
        while (!name.empty() && name[0] == ' ') {
            name.erase(0, 1);
        }
        int attendanceCount = std::stoi(attendanceString);
        int grade = std::stoi(gradeString);

        students.add(Student(id, name, attendanceCount, grade));
    }

    fin.close();
}

/*
    Constructor with file name.

    Input:
    - fileName: string

    Output:
    - creates the repository and loads students from file
*/
Repository::Repository(const std::string& fileName) : fileName(fileName) {
    loadFromFile();
}

/*
    Returns all students.

    Input:
    - none

    Output:
    - DynamicVector<Student>
*/
DynamicVector<Student> Repository::getAll() const {
    return students;
}

/*
    Adds a new student to the repository and appends it to the file.

    Input:
    - student: Student object

    Output:
    - adds the student to memory and to the file
*/
void Repository::addStudent(const Student& student) {
    students.add(student);

    std::ofstream fout(fileName, std::ios::app);
    fout << student.getId() << ", "
         << student.getName() << ", "
         << student.getAttendanceCount() << ", "
         << student.getGrade() << "\n";
    fout.close();
}

/*
    Updates the student from a given position.

    Input:
    - position: integer
    - student: Student object

    Output:
    - replaces the student from the given position
*/
void Repository::updateStudent(int position, const Student& student) {
    students.setElement(position, student);
}