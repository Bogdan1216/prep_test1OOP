#ifndef WEATHER_SERVICE_H
#define WEATHER_SERVICE_H
#pragma once
#include "../repository/repository.h"
#include <vector>
#include <string>

/*
    Service class for bill manager.
*/
class Service {
private:
    Repository& repo;

    /*
        Extracts the month as integer from a date having format dd.mm.yyyy.

        Input:
        - date: string, the date

        Output:
        - integer, the month from the date
    */
    int extractMonth(const std::string& date) const;

public:
    /*
        Constructor.

        Input:
        - repo: reference to repository

        Output:
        - creates the service
    */
    explicit Service(Repository& repo);

    /*
        Returns all bills.

        Input:
        - none

        Output:
        - vector containing all bills
    */
    std::vector<Bill> getAllBills() const;

    /*
        Removes the bill with the given serial number.

        Input:
        - serialNumber: string, the serial number of the bill to remove

        Output:
        - true if the bill was removed, false otherwise
    */
    bool removeBill(const std::string& serialNumber);

    /*
        Returns all unpaid bills sorted increasingly by due date month.

        Input:
        - none

        Output:
        - vector containing all unpaid bills sorted by due date month
    */
    std::vector<Bill> getUnpaidBillsSortedByDueDate() const;

    /*
        Computes the total sum of unpaid bills.

        Input:
        - none

        Output:
        - double, the total sum of unpaid bills
    */
    double calculateTotalUnpaidBills() const;
};

#endif //WEATHER_SERVICE_H