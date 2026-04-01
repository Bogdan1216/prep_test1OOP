#include "service.h"

ProjectService::ProjectService(ProjectRepository& repo) : repo(repo) {
}

int ProjectService::dateToInteger(const std::string& date) const {
    int year = std::stoi(date.substr(0, 4));
    int month = std::stoi(date.substr(5, 2));
    int day = std::stoi(date.substr(8, 2));
    return year * 10000 + month * 100 + day;
}

bool ProjectService::addProject(const std::string& name, const std::string& customer, const std::string& dueDate, double cost, bool isDone) {
    Project project(name, customer, dueDate, cost, isDone);
    return repo.addProject(project);
}

DynamicVector<Project> ProjectService::getAllProjectsSortedByDueDate() const {
    DynamicVector<Project> result = repo.getAllProjects();

    for (int i = 0; i < result.getSize() - 1; i++) {
        for (int j = i + 1; j < result.getSize(); j++) {
            if (dateToInteger(result[i].getDueDate()) > dateToInteger(result[j].getDueDate())) {
                Project aux = result[i];
                result[i] = result[j];
                result[j] = aux;
            }
        }
    }

    return result;
}

double ProjectService::getTotalCostOfFinishedProjects() const {
    double total = 0.0;
    const DynamicVector<Project>& all = repo.getAllProjects();

    for (int i = 0; i < all.getSize(); i++) {
        if (all[i].getIsDone()) {
            total += all[i].getCost();
        }
    }

    return total;
}

const DynamicVector<Project>& ProjectService::getAllProjects() const {
    return repo.getAllProjects();
}