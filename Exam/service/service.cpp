#include "Service.h"
#include <algorithm>

/*
    Checks if an id is unique.

    Input:
    - id: integer

    Output:
    - true if the id is unique, false otherwise
*/
bool Service::isUniqueId(int id) const {
    DynamicVector<Student> all = repo.getAll();

    for (int i = 0; i < all.size(); i++) {
        if (all.getElement(i).getId() == id) {
            return false;
        }
    }

    return true;
}

/*
    Checks if a name is valid.

    Input:
    - name: string

    Output:
    - true if the name contains at least 2 words and each word has at least 3 characters,
      false otherwise
*/
bool Service::isValidName(const std::string& name) const {
    int wordCount = 0;
    int currentLength = 0;

    for (int i = 0; i < static_cast<int>(name.size()); i++) {
        if (name[i] == ' ') {
            if (currentLength > 0) {
                if (currentLength < 3) {
                    return false;
                }
                wordCount++;
                currentLength = 0;
            }
        } else {
            currentLength++;
        }
    }

    if (currentLength > 0) {
        if (currentLength < 3) {
            return false;
        }
        wordCount++;
    }

    return wordCount >= 2;
}

/*
    Constructor.

    Input:
    - repo: reference to repository

    Output:
    - creates the service
*/
Service::Service(Repository& repo) : repo(repo) {
}

/*
    Adds a new student after validation.

    Input:
    - id: integer
    - name: string
    - attendanceCount: integer
    - grade: integer

    Output:
    - empty string on success, error message on failure
*/
std::string Service::addStudent(int id, const std::string& name, int attendanceCount, int grade) {
    if (!isUniqueId(id)) {
        return "Error: the id must be unique.";
    }

    if (!isValidName(name)) {
        return "Error: the name must contain at least 2 words and each word must have at least 3 characters.";
    }

    if (attendanceCount <= 0) {
        return "Error: the attendance count must be a positive integer.";
    }

    if (grade < 0 || grade > 10) {
        return "Error: the grade must be between 0 and 10.";
    }

    repo.addStudent(Student(id, name, attendanceCount, grade));
    return "";
}

/*
    Returns all students sorted by grade descending and name ascending for equal grades.

    Input:
    - none

    Output:
    - vector of sorted students
*/
std::vector<Student> Service::getAllStudentsSortedByGrade() const {
    DynamicVector<Student> all = repo.getAll();
    std::vector<Student> result;

    for (int i = 0; i < all.size(); i++) {
        result.push_back(all.getElement(i));
    }

    std::sort(result.begin(), result.end(), [](const Student& first, const Student& second) {
        if (first.getGrade() != second.getGrade()) {
            return first.getGrade() > second.getGrade();
        }
        return first.getName() < second.getName();
    });

    return result;
}

/*
    Gives a bonus to all students having at least p attendances.

    Input:
    - p: integer
    - b: integer

    Output:
    - updates the grades of all matching students
*/
void Service::giveBonus(int p, int b) {
    DynamicVector<Student> all = repo.getAll();

    for (int i = 0; i < all.size(); i++) {
        Student student = all.getElement(i);
        if (student.getAttendanceCount() >= p) {
            int newGrade = student.getGrade() + b;
            if (newGrade > 10) {
                newGrade = 10;
            }
            student.setGrade(newGrade);
            repo.updateStudent(i, student);
        }
    }
}

/*
    Returns all students whose name includes a given substring, ordered increasingly by name.

    Input:
    - text: string

    Output:
    - vector with matching students ordered by name
*/
std::vector<Student> Service::filterStudentsByName(const std::string& text) const {
    DynamicVector<Student> all = repo.getAll();
    std::vector<Student> result;

    for (int i = 0; i < all.size(); i++) {
        Student student = all.getElement(i);
        if (student.getName().find(text) != std::string::npos) {
            result.push_back(student);
        }
    }

    std::sort(result.begin(), result.end(), [](const Student& first, const Student& second) {
        return first.getName() < second.getName();
    });

    return result;
}