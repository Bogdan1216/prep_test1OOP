#include "repository.h"

ProjectRepository::ProjectRepository() : projects(10) {
}

bool ProjectRepository::addProject(const Project& project) {
    for (int i = 0; i < projects.getSize(); i++) {
        if (projects[i] == project) {
            return false;
        }
    }

    projects.add(project);
    return true;
}

DynamicVector<Project>& ProjectRepository::getAllProjects() {
    return projects;
}

const DynamicVector<Project>& ProjectRepository::getAllProjects() const {
    return projects;
}