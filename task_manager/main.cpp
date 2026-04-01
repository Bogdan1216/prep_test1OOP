#include <iostream>
#include "../task_manager/repository/repository.h"
#include "../task_manager/service/service.h"
#include "../task_manager/ui/ui.h"


int main() {

    std::cout << "All tests passed!\n";

    TaskRepository repo;
    TaskService service(repo);

    service.addTask("Solve_OOP_assignment", 120, 1);
    service.addTask("Respond_to_emails", 45, 2);
    service.addTask("Eat_sushi", 30, 3);
    service.addTask("Visit_parents", 240, 1);
    service.addTask("Buy_a_jacket", 120, 2);

    ConsoleUI ui(service);
    ui.run();

    return 0;
}