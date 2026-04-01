#pragma once
#include "../DynamicVector/DynamicVector.h"
#include "../domain/WeatherInterval.h"
#include <string>

/*
    Repository class for weather intervals.
*/
class Repository {
private:
    DynamicVector<WeatherInterval> intervals;
    std::string fileName;

    /*
        Loads all intervals from file.

        Input:
        - none

        Output:
        - fills the repository with intervals read from file

        Throws:
        - std::runtime_error if the file cannot be opened
    */
    void loadFromFile();

public:
    /*
        Constructor with file name.

        Input:
        - fileName: string, the input file name

        Output:
        - creates the repository and loads data from file
    */
    explicit Repository(const std::string& fileName);

    /*
        Returns all stored intervals.

        Input:
        - none

        Output:
        - DynamicVector containing all weather intervals
    */
    DynamicVector<WeatherInterval> getAll() const;
};