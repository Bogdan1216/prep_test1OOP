#ifndef GENE_MANAGER_PROJECT_H
#define GENE_MANAGER_PROJECT_H
#pragma once
#include <string>

class Project {
private:
    std::string name;
    std::string customer;
    std::string dueDate;
    double cost;
    bool isDone;

public:
    /*
     * Default constructor.
     */
    Project();

    /*
     * Constructor with parameters.
     * Input:
     *  - name: project name
     *  - customer: customer name
     *  - dueDate: due date in format yyyy.mm.dd
     *  - cost: project cost in thousands of euro
     *  - isDone: true if finished, false otherwise
     * Output:
     *  - creates a Project object with the given values
     */
    Project(const std::string& name, const std::string& customer, const std::string& dueDate, double cost, bool isDone);

    /*
     * Getter for name.
     * Output:
     *  - returns project name
     */
    std::string getName() const;

    /*
     * Getter for customer.
     * Output:
     *  - returns customer name
     */
    std::string getCustomer() const;

    /*
     * Getter for due date.
     * Output:
     *  - returns due date
     */
    std::string getDueDate() const;

    /*
     * Getter for cost.
     * Output:
     *  - returns cost
     */
    double getCost() const;

    /*
     * Getter for done flag.
     * Output:
     *  - returns true if finished, false otherwise
     */
    bool getIsDone() const;

    /*
     * Equality operator.
     * Two projects are considered equal if they have the same
     * name and the same customer.
     * Input:
     *  - other: another project
     * Output:
     *  - true if equal, false otherwise
     */
    bool operator==(const Project& other) const;
};

#endif //GENE_MANAGER_PROJECT_H
