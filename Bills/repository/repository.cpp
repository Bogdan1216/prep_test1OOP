#include "Repository.h"

/*
    Default constructor.

    Input:
    - none

    Output:
    - creates the repository and adds initial bills
*/
Repository::Repository() {
    bills.add(Bill("0A33455X", "Digi Sport", "15.04.2016", 75.00, false));
    bills.add(Bill("EED36677", "E-On", "16.03.2016", 122.00, true));
    bills.add(Bill("X990TTRR", "Orange", "18.04.2016", 46.00, false));
    bills.add(Bill("1234RR55", "Vodafone", "20.04.2016", 23.00, false));
    bills.add(Bill("TRE3EERR", "Tcomm", "21.04.2016", 10.00, true));
}

/*
    Returns all stored bills.

    Input:
    - none

    Output:
    - DynamicVector<Bill>
*/
DynamicVector<Bill> Repository::getAll() const {
    return bills;
}

/*
    Removes the bill with the given serial number.

    Input:
    - serialNumber: string

    Output:
    - true if the bill was removed, false otherwise
*/
bool Repository::removeBill(const std::string& serialNumber) {
    for (int i = 0; i < bills.size(); i++) {
        if (bills.getElement(i).getSerialNumber() == serialNumber) {
            bills.remove(i);
            return true;
        }
    }
    return false;
}