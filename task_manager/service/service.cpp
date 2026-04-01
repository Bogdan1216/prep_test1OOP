#include "service.h"

TaskService::TaskService(TaskRepository& repo) : repo(repo) {
}

bool TaskService::addTask(const std::string& description, int estimatedDuration, int priority) {
    Task task(description, estimatedDuration, priority);
    return repo.addTask(task);
}

DynamicVector<Task> TaskService::getAllTasksSortedByDurationDescending() const {
    DynamicVector<Task> result = repo.getAllTasks();

    for (int i = 0; i < result.getSize() - 1; i++) {
        for (int j = i + 1; j < result.getSize(); j++) {
            if (result[i].getEstimatedDuration() < result[j].getEstimatedDuration()) {
                Task aux = result[i];
                result[i] = result[j];
                result[j] = aux;
            }
        }
    }

    return result;
}

int TaskService::getTotalDurationForPriorityLessThan(int priority) const {
    int total = 0;
    const DynamicVector<Task>& all = repo.getAllTasks();

    for (int i = 0; i < all.getSize(); i++) {
        if (all[i].getPriority() < priority) {
            total += all[i].getEstimatedDuration();
        }
    }

    return total;
}

const DynamicVector<Task>& TaskService::getAllTasks() const {
    return repo.getAllTasks();
}