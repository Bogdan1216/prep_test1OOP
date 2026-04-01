#ifndef GENE_MANAGER_SERVICE_H
#define GENE_MANAGER_SERVICE_H
#pragma once
#include "../repository/repository.h"

class ProjectService {
private:
    ProjectRepository& repo;

    /*
     * Converts a date from format yyyy.mm.dd to integer yyyymmdd.
     * Input:
     *  - date: date string
     * Output:
     *  - integer representation of the date
     */
    int dateToInteger(const std::string& date) const;

public:
    /*
     * Constructor.
     * Input:
     *  - repo: repository reference
     */
    ProjectService(ProjectRepository& repo);

    /*
     * Adds a new project.
     * Input:
     *  - name: project name
     *  - customer: customer name
     *  - dueDate: due date
     *  - cost: cost
     *  - isDone: finished flag
     * Output:
     *  - returns true if project was added, false otherwise
     */
    bool addProject(const std::string& name, const std::string& customer, const std::string& dueDate, double cost, bool isDone);

    /*
     * Returns all projects sorted by due date.
     * Output:
     *  - dynamic vector with projects sorted ascending by due date
     */
    DynamicVector<Project> getAllProjectsSortedByDueDate() const;

    /*
     * Calculates the total cost of finished projects.
     * Output:
     *  - sum of costs of all finished projects
     */
    double getTotalCostOfFinishedProjects() const;

    /*
     * Returns all projects.
     * Output:
     *  - const reference to all projects
     */
    const DynamicVector<Project>& getAllProjects() const;
};

#endif //GENE_MANAGER_SERVICE_H