#pragma once
#include <string>

/*
    Class that models a weather interval.
*/
class WeatherInterval {
private:
    int startHour;
    int endHour;
    int temperature;
    int precipitationProbability;
    std::string description;

public:
    /*
        Default constructor.

        Input:
        - none

        Output:
        - creates a default weather interval
    */
    WeatherInterval();

    /*
        Constructor with parameters.

        Input:
        - startHour: integer, start hour
        - endHour: integer, end hour
        - temperature: integer, temperature
        - precipitationProbability: integer, precipitation probability
        - description: string, weather description

        Output:
        - creates a weather interval with the given values
    */
    WeatherInterval(int startHour, int endHour, int temperature, int precipitationProbability, const std::string& description);

    /*
        Returns the start hour.

        Input:
        - none

        Output:
        - integer, the start hour
    */
    int getStartHour() const;

    /*
        Returns the end hour.

        Input:
        - none

        Output:
        - integer, the end hour
    */
    int getEndHour() const;

    /*
        Returns the temperature.

        Input:
        - none

        Output:
        - integer, the temperature
    */
    int getTemperature() const;

    /*
        Returns the precipitation probability.

        Input:
        - none

        Output:
        - integer, the precipitation probability
    */
    int getPrecipitationProbability() const;

    /*
        Returns the description.

        Input:
        - none

        Output:
        - string, the description
    */
    std::string getDescription() const;

    /*
        Returns the duration of the interval.

        Input:
        - none

        Output:
        - integer, the number of hours in the interval
    */
    int getDuration() const;
};