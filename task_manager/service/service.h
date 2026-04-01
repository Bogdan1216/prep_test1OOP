#ifndef SCORE_MANAGER_SERVICE_H
#define SCORE_MANAGER_SERVICE_H
#pragma once
#include "../repository/repository.h"

class TaskService {
private:
    TaskRepository& repo;

public:
    /*
     * Constructor.
     * Input:
     *  - repo: repository reference
     */
    TaskService(TaskRepository& repo);

    /*
     * Adds a new task.
     * Input:
     *  - description: task description
     *  - estimatedDuration: duration in minutes
     *  - priority: task priority
     * Output:
     *  - returns true if task was added, false otherwise
     */
    bool addTask(const std::string& description, int estimatedDuration, int priority);

    /*
     * Returns all tasks sorted descending by estimated duration.
     * Output:
     *  - dynamic vector with all tasks sorted descending by duration
     */
    DynamicVector<Task> getAllTasksSortedByDurationDescending() const;

    /*
     * Computes the total estimated duration for tasks having
     * the priority less than a given priority.
     * Input:
     *  - priority: reference priority
     * Output:
     *  - total duration of tasks with smaller priority
     */
    int getTotalDurationForPriorityLessThan(int priority) const;

    /*
     * Returns all tasks.
     * Output:
     *  - const reference to all tasks
     */
    const DynamicVector<Task>& getAllTasks() const;
};
#endif //SCORE_MANAGER_SERVICE_H
