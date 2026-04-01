#include "Service.h"
#include <algorithm>
#include <string>

/*
    Extracts the month from a date having format dd.mm.yyyy.

    Input:
    - date: string

    Output:
    - integer, the month
*/
int Service::extractMonth(const std::string& date) const {
    std::string monthString = date.substr(3, 2);
    return std::stoi(monthString);
}

/*
    Constructor.

    Input:
    - repo: reference to repository

    Output:
    - creates the service
*/
Service::Service(Repository& repo) : repo(repo) {
}

/*
    Returns all bills.

    Input:
    - none

    Output:
    - vector with all bills
*/
std::vector<Bill> Service::getAllBills() const {
    DynamicVector<Bill> all = repo.getAll();
    std::vector<Bill> result;

    for (int i = 0; i < all.size(); i++) {
        result.push_back(all.getElement(i));
    }

    return result;
}

/*
    Removes the bill with the given serial number.

    Input:
    - serialNumber: string

    Output:
    - true if the bill was removed, false otherwise
*/
bool Service::removeBill(const std::string& serialNumber) {
    return repo.removeBill(serialNumber);
}

/*
    Returns all unpaid bills sorted increasingly by due date month.

    Input:
    - none

    Output:
    - vector of unpaid bills sorted by due date month
*/
std::vector<Bill> Service::getUnpaidBillsSortedByDueDate() const {
    DynamicVector<Bill> all = repo.getAll();
    std::vector<Bill> result;

    for (int i = 0; i < all.size(); i++) {
        Bill bill = all.getElement(i);
        if (!bill.getIsPaid()) {
            result.push_back(bill);
        }
    }

    std::sort(result.begin(), result.end(), [this](const Bill& first, const Bill& second) {
        return extractMonth(first.getDueDate()) < extractMonth(second.getDueDate());
    });

    return result;
}

/*
    Computes the total sum of unpaid bills.

    Input:
    - none

    Output:
    - double, the total sum
*/
double Service::calculateTotalUnpaidBills() const {
    DynamicVector<Bill> all = repo.getAll();
    double total = 0.0;

    for (int i = 0; i < all.size(); i++) {
        Bill bill = all.getElement(i);
        if (!bill.getIsPaid()) {
            total += bill.getSum();
        }
    }

    return total;
}