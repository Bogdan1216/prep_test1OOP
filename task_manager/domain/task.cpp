#include "task.h"

Task::Task() : description(""), estimatedDuration(0), priority(0) {
}

Task::Task(const std::string& description, int estimatedDuration, int priority)
    : description(description), estimatedDuration(estimatedDuration), priority(priority) {
}

std::string Task::getDescription() const {
    return description;
}

int Task::getEstimatedDuration() const {
    return estimatedDuration;
}

int Task::getPriority() const {
    return priority;
}

bool Task::operator==(const Task& other) const {
    return description == other.description;
}