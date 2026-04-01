#ifndef SCORE_MANAGER_TASK_H
#define SCORE_MANAGER_TASK_H
#pragma once
#include <string>

class Task {
private:
    std::string description;
    int estimatedDuration;
    int priority;

public:
    /*
     * Default constructor.
     */
    Task();

    /*
     * Constructor with parameters.
     * Input:
     *  - description: task description
     *  - estimatedDuration: estimated duration in minutes
     *  - priority: task priority
     * Output:
     *  - creates a Task object with the given attributes
     */
    Task(const std::string& description, int estimatedDuration, int priority);

    /*
     * Getter for description.
     * Output:
     *  - returns task description
     */
    std::string getDescription() const;

    /*
     * Getter for estimated duration.
     * Output:
     *  - returns duration in minutes
     */
    int getEstimatedDuration() const;

    /*
     * Getter for priority.
     * Output:
     *  - returns priority
     */
    int getPriority() const;

    /*
     * Equality operator.
     * Two tasks are equal if they have the same description.
     * Input:
     *  - other: another task
     * Output:
     *  - true if equal, false otherwise
     */
    bool operator==(const Task& other) const;
};
#endif //SCORE_MANAGER_TASK_H
