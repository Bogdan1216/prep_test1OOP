#ifndef WEATHER_BILL_H
#define WEATHER_BILL_H
#pragma once
#include <string>

/*
    Class that models a bill.
*/
class Bill {
private:
    std::string serialNumber;
    std::string company;
    std::string dueDate;
    double sum;
    bool isPaid;

public:
    /*
        Default constructor.

        Input:
        - none

        Output:
        - creates a default bill
    */
    Bill();

    /*
        Constructor with parameters.

        Input:
        - serialNumber: string, the serial number
        - company: string, the company name
        - dueDate: string, the due date
        - sum: double, the sum to pay
        - isPaid: bool, true if the bill is paid, false otherwise

        Output:
        - creates a bill with the given values
    */
    Bill(const std::string& serialNumber, const std::string& company, const std::string& dueDate, double sum, bool isPaid);

    /*
        Returns the serial number.

        Input:
        - none

        Output:
        - string, the serial number
    */
    std::string getSerialNumber() const;

    /*
        Returns the company.

        Input:
        - none

        Output:
        - string, the company
    */
    std::string getCompany() const;

    /*
        Returns the due date.

        Input:
        - none

        Output:
        - string, the due date
    */
    std::string getDueDate() const;

    /*
        Returns the sum.

        Input:
        - none

        Output:
        - double, the sum
    */
    double getSum() const;

    /*
        Returns the paid status.

        Input:
        - none

        Output:
        - bool, true if the bill is paid, false otherwise
    */
    bool getIsPaid() const;
};

#endif //WEATHER_BILL_H