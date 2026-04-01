#include "project.h"

Project::Project() : name(""), customer(""), dueDate(""), cost(0.0), isDone(false) {
}

Project::Project(const std::string& name, const std::string& customer, const std::string& dueDate, double cost, bool isDone)
    : name(name), customer(customer), dueDate(dueDate), cost(cost), isDone(isDone) {
}

std::string Project::getName() const {
    return name;
}

std::string Project::getCustomer() const {
    return customer;
}

std::string Project::getDueDate() const {
    return dueDate;
}

double Project::getCost() const {
    return cost;
}

bool Project::getIsDone() const {
    return isDone;
}

bool Project::operator==(const Project& other) const {
    return name == other.name && customer == other.customer;
}