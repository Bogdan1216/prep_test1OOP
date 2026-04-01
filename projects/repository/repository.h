#ifndef GENE_MANAGER_REPOSITORY_H
#define GENE_MANAGER_REPOSITORY_H
#pragma once
#include "../domain/Project.h"
#include "../DynamicVector/DynamicVector.h"

class ProjectRepository {
private:
    DynamicVector<Project> projects;

public:
    /*
     * Constructor.
     */
    ProjectRepository();

    /*
     * Adds a new project to the repository only if another
     * project with the same name and customer does not already exist.
     * Input:
     *  - project: project to add
     * Output:
     *  - returns true if the project was added, false otherwise
     */
    bool addProject(const Project& project);

    /*
     * Returns all projects.
     * Output:
     *  - reference to all projects
     */
    DynamicVector<Project>& getAllProjects();

    /*
     * Returns all projects.
     * Output:
     *  - const reference to all projects
     */
    const DynamicVector<Project>& getAllProjects() const;
};
#endif //GENE_MANAGER_REPOSITORY_H