#ifndef WEATHER_REPOSITORY_H
#define WEATHER_REPOSITORY_H
#pragma once
#include "../DynamicVector/DynamicVector.h"
#include "../domain/bill.h"
#include <string>

/*
    Repository class for bills.
*/
class Repository {
private:
    DynamicVector<Bill> bills;

public:
    /*
        Default constructor.

        Input:
        - none

        Output:
        - creates the repository and initializes it with at least 5 bills
    */
    Repository();

    /*
        Returns all stored bills.

        Input:
        - none

        Output:
        - DynamicVector<Bill>, all bills from the repository
    */
    DynamicVector<Bill> getAll() const;

    /*
        Removes the bill with the given serial number.

        Input:
        - serialNumber: string, the serial number of the bill to remove

        Output:
        - true if the bill was removed, false otherwise
    */
    bool removeBill(const std::string& serialNumber);
};

#endif //WEATHER_REPOSITORY_H