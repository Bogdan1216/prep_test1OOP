#ifndef WEATHER_UI_H
#define WEATHER_UI_H
#pragma once
#include "../service/service.h"

/*
    Console user interface class.
*/
class UI {
private:
    Service& service;

    /*
        Prints the menu.

        Input:
        - none

        Output:
        - prints the available commands
    */
    void printMenu() const;

    /*
        Prints one bill.

        Input:
        - bill: Bill object

        Output:
        - prints the bill
    */
    void printBill(const Bill& bill) const;

    /*
        Prints all bills from a vector.

        Input:
        - bills: vector of Bill objects

        Output:
        - prints all bills
    */
    void printBills(const std::vector<Bill>& bills) const;

    /*
        Handles the remove bill command.

        Input:
        - none

        Output:
        - reads a serial number and removes the corresponding bill
    */
    void uiRemoveBill();

    /*
        Handles the show all bills command.

        Input:
        - none

        Output:
        - prints all bills
    */
    void uiShowAllBills() const;

    /*
        Handles the show unpaid bills sorted command.

        Input:
        - none

        Output:
        - prints all unpaid bills sorted by due date month
    */
    void uiShowUnpaidBillsSorted() const;

    /*
        Handles the total unpaid bills command.

        Input:
        - none

        Output:
        - prints the total sum of unpaid bills
    */
    void uiShowTotalUnpaidBills() const;

public:
    /*
        Constructor.

        Input:
        - service: reference to service

        Output:
        - creates the UI object
    */
    explicit UI(Service& service);

    /*
        Starts the application.

        Input:
        - none

        Output:
        - runs the console application
    */
    void run();
};

#endif //WEATHER_UI_H