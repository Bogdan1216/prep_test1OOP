#include "Bill.h"

/*
    Default constructor.

    Input:
    - none

    Output:
    - creates a default bill
*/
Bill::Bill() : serialNumber(""), company(""), dueDate(""), sum(0.0), isPaid(false) {
}

/*
    Constructor with parameters.

    Input:
    - serialNumber: string
    - company: string
    - dueDate: string
    - sum: double
    - isPaid: bool

    Output:
    - creates a bill with the given values
*/
Bill::Bill(const std::string& serialNumber, const std::string& company, const std::string& dueDate, double sum, bool isPaid)
    : serialNumber(serialNumber), company(company), dueDate(dueDate), sum(sum), isPaid(isPaid) {
}

/*
    Returns the serial number.

    Input:
    - none

    Output:
    - string
*/
std::string Bill::getSerialNumber() const {
    return serialNumber;
}

/*
    Returns the company.

    Input:
    - none

    Output:
    - string
*/
std::string Bill::getCompany() const {
    return company;
}

/*
    Returns the due date.

    Input:
    - none

    Output:
    - string
*/
std::string Bill::getDueDate() const {
    return dueDate;
}

/*
    Returns the sum.

    Input:
    - none

    Output:
    - double
*/
double Bill::getSum() const {
    return sum;
}

/*
    Returns the paid status.

    Input:
    - none

    Output:
    - bool
*/
bool Bill::getIsPaid() const {
    return isPaid;
}