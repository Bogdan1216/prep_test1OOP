#include "repository.h"

TaskRepository::TaskRepository() : tasks(10) {
}

bool TaskRepository::addTask(const Task& task) {
    for (int i = 0; i < tasks.getSize(); i++) {
        if (tasks[i] == task) {
            return false;
        }
    }

    tasks.add(task);
    return true;
}

DynamicVector<Task>& TaskRepository::getAllTasks() {
    return tasks;
}

const DynamicVector<Task>& TaskRepository::getAllTasks() const {
    return tasks;
}