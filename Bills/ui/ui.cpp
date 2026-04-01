#include "UI.h"
#include <iostream>
#include <iomanip>

/*
    Constructor.

    Input:
    - service: reference to service

    Output:
    - creates the UI object
*/
UI::UI(Service& service) : service(service) {
}

/*
    Prints the menu.

    Input:
    - none

    Output:
    - prints the menu
*/
void UI::printMenu() const {
    std::cout << "\n===== BILL MANAGER =====\n";
    std::cout << "1. Remove a bill\n";
    std::cout << "2. Show all bills\n";
    std::cout << "3. Show all unpaid bills sorted by due date\n";
    std::cout << "4. Calculate the total of unpaid bills\n";
    std::cout << "0. Exit\n";
}

/*
    Prints one bill.

    Input:
    - bill: Bill object

    Output:
    - prints the bill
*/
void UI::printBill(const Bill& bill) const {
    std::cout << bill.getSerialNumber() << "; "
              << bill.getCompany() << "; "
              << bill.getDueDate() << "; "
              << std::fixed << std::setprecision(2) << bill.getSum() << "; "
              << (bill.getIsPaid() ? "true" : "false") << "\n";
}

/*
    Prints all bills from a vector.

    Input:
    - bills: vector of Bill objects

    Output:
    - prints all bills
*/
void UI::printBills(const std::vector<Bill>& bills) const {
    if (bills.empty()) {
        std::cout << "There are no bills to display.\n";
        return;
    }

    for (const auto& bill : bills) {
        printBill(bill);
    }
}

/*
    Handles the remove bill command.

    Input:
    - none

    Output:
    - removes the bill with the given serial number
*/
void UI::uiRemoveBill() {
    std::string serialNumber;
    std::cout << "Enter serial number: ";
    std::cin >> serialNumber;

    bool removed = service.removeBill(serialNumber);
    if (removed) {
        std::cout << "Bill removed successfully.\n";
    } else {
        std::cout << "There is no bill with the given serial number.\n";
    }
}

/*
    Handles the show all bills command.

    Input:
    - none

    Output:
    - prints all bills
*/
void UI::uiShowAllBills() const {
    std::vector<Bill> bills = service.getAllBills();
    printBills(bills);
}

/*
    Handles the show unpaid bills sorted command.

    Input:
    - none

    Output:
    - prints the unpaid bills sorted by due date month
*/
void UI::uiShowUnpaidBillsSorted() const {
    std::vector<Bill> bills = service.getUnpaidBillsSortedByDueDate();
    printBills(bills);
}

/*
    Handles the total unpaid bills command.

    Input:
    - none

    Output:
    - prints the total sum of unpaid bills
*/
void UI::uiShowTotalUnpaidBills() const {
    double total = service.calculateTotalUnpaidBills();
    std::cout << "Total unpaid bills: " << std::fixed << std::setprecision(2) << total << "\n";
}

/*
    Starts the application.

    Input:
    - none

    Output:
    - runs the application until the user exits
*/
void UI::run() {
    while (true) {
        printMenu();

        int command;
        std::cout << "Enter command: ";
        std::cin >> command;

        if (command == 0) {
            break;
        } else if (command == 1) {
            uiRemoveBill();
        } else if (command == 2) {
            uiShowAllBills();
        } else if (command == 3) {
            uiShowUnpaidBillsSorted();
        } else if (command == 4) {
            uiShowTotalUnpaidBills();
        } else {
            std::cout << "Invalid command.\n";
        }
    }
}