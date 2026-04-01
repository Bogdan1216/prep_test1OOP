#include "patient.h"

Patient::Patient() : name(""), age(0), infected(false), roomNumber(0) {
}

Patient::Patient(const std::string& name, int age, bool infected, int roomNumber)
    : name(name), age(age), infected(infected), roomNumber(roomNumber) {
}

std::string Patient::getName() const {
    return name;
}

int Patient::getAge() const {
    return age;
}

bool Patient::isInfected() const {
    return infected;
}

int Patient::getRoomNumber() const {
    return roomNumber;
}

void Patient::setInfected(bool newStatus) {
    infected = newStatus;
}

bool Patient::operator==(const Patient& other) const {
    return name == other.name;
}