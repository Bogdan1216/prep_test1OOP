#ifndef SCORE_MANAGER_REPOSITORY_H
#define SCORE_MANAGER_REPOSITORY_H
#pragma once
#include "../domain/task.h"
#include "../DynamicVector/DynamicVector.h"

class TaskRepository {
private:
    DynamicVector<Task> tasks;

public:
    /*
     * Constructor.
     */
    TaskRepository();

    /*
     * Adds a task to the repository if another task with the
     * same description does not already exist.
     * Input:
     *  - task: task to add
     * Output:
     *  - returns true if task was added, false otherwise
     */
    bool addTask(const Task& task);

    /*
     * Returns all tasks.
     * Output:
     *  - reference to the dynamic vector of tasks
     */
    DynamicVector<Task>& getAllTasks();

    /*
     * Returns all tasks.
     * Output:
     *  - const reference to the dynamic vector of tasks
     */
    const DynamicVector<Task>& getAllTasks() const;
};
#endif //SCORE_MANAGER_REPOSITORY_H
