#include "WeatherInterval.h"

/*
    Default constructor.

    Input:
    - none

    Output:
    - creates a default weather interval
*/
WeatherInterval::WeatherInterval() : startHour(0), endHour(0), temperature(0), precipitationProbability(0), description("") {
}

/*
    Constructor with parameters.

    Input:
    - startHour: integer
    - endHour: integer
    - temperature: integer
    - precipitationProbability: integer
    - description: string

    Output:
    - creates a weather interval with the given values
*/
WeatherInterval::WeatherInterval(int startHour, int endHour, int temperature, int precipitationProbability, const std::string& description)
    : startHour(startHour), endHour(endHour), temperature(temperature), precipitationProbability(precipitationProbability), description(description) {
}

/*
    Returns the start hour.

    Input:
    - none

    Output:
    - integer
*/
int WeatherInterval::getStartHour() const {
    return startHour;
}

/*
    Returns the end hour.

    Input:
    - none

    Output:
    - integer
*/
int WeatherInterval::getEndHour() const {
    return endHour;
}

/*
    Returns the temperature.

    Input:
    - none

    Output:
    - integer
*/
int WeatherInterval::getTemperature() const {
    return temperature;
}

/*
    Returns the precipitation probability.

    Input:
    - none

    Output:
    - integer
*/
int WeatherInterval::getPrecipitationProbability() const {
    return precipitationProbability;
}

/*
    Returns the description.

    Input:
    - none

    Output:
    - string
*/
std::string WeatherInterval::getDescription() const {
    return description;
}

/*
    Returns the duration of the interval.

    Input:
    - none

    Output:
    - integer
*/
int WeatherInterval::getDuration() const {
    return endHour - startHour;
}