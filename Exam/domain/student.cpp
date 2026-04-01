#include "Student.h"

/*
    Default constructor.

    Input:
    - none

    Output:
    - creates a default student
*/
Student::Student() : id(0), name(""), attendanceCount(0), grade(0) {
}

/*
    Constructor with parameters.

    Input:
    - id: integer
    - name: string
    - attendanceCount: integer
    - grade: integer

    Output:
    - creates a student with the given values
*/
Student::Student(int id, const std::string& name, int attendanceCount, int grade)
    : id(id), name(name), attendanceCount(attendanceCount), grade(grade) {
}

/*
    Returns the id.

    Input:
    - none

    Output:
    - integer
*/
int Student::getId() const {
    return id;
}

/*
    Returns the name.

    Input:
    - none

    Output:
    - string
*/
std::string Student::getName() const {
    return name;
}

/*
    Returns the attendance count.

    Input:
    - none

    Output:
    - integer
*/
int Student::getAttendanceCount() const {
    return attendanceCount;
}

/*
    Returns the grade.

    Input:
    - none

    Output:
    - integer
*/
int Student::getGrade() const {
    return grade;
}

/*
    Sets the grade.

    Input:
    - newGrade: integer

    Output:
    - updates the student's grade
*/
void Student::setGrade(int newGrade) const {
    const_cast<Student*>(this)->grade = newGrade;
}