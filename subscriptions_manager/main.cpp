#include "repository/SubscriptionRepository.h"
#include "service/SubscriptionService.h"
#include "ui/ConsoleUI.h"
#include "tests/Tests.h"

int main() {
    runAllTests();

    SubscriptionRepository repo;
    SubscriptionService service(repo);

    service.addSubscription("Family Mobile", "Mobile", 45);
    service.addSubscription("Fiber 500", "Internet", 55);
    service.addSubscription("Fiber 1000", "Internet", 75);
    service.addSubscription("Cinema Plus", "TV", 35);
    service.addSubscription("Sports Extra", "TV", 25);

    ConsoleUI ui(service);
    ui.run();

    return 0;
}