#include <iostream>
#include "../WeatherStation/repository/repository.h"
#include "../WeatherStation/service/service.h"
#include "../WeatherStation/ui/ui.h"


int main() {


    WeatherStationRepository repo;
    WeatherStationService service(repo);

    service.addWeatherStation("New York", "Central Park", "Thermometer, Barometer");
    service.addWeatherStation("New York", "JFK Airport", "Thermometer, Anemometer, Wind Vane");
    service.addWeatherStation("London", "Heathrow Airport", "Thermometer, Anemometer, Wind Vane, Hygrometer");
    service.addWeatherStation("London", "Greenwich", "Hygrometer, Rain Gauge");
    service.addWeatherStation("Cluj", "Cetatuie", "Thermometer, Barometer");

    ConsoleUI ui(service);
    ui.run();

    return 0;
}