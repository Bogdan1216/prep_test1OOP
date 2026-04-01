cmake_minimum_required(VERSION 3.27)
project(WeatherStation)

set(CMAKE_CXX_STANDARD 17)

add_executable(WeatherStation
        WeatherStation/repository/repository.h
        WeatherStation/repository/repository.cpp
        WeatherStation/DynamicVector/DynamicVector.h
        WeatherStation/service/service.h
        WeatherStation/service/service.cpp
        WeatherStation/ui/ui.h
        WeatherStation/ui/ui.cpp
        WeatherStation/domain/WeatherStation.h
        WeatherStation/domain/WeatherStation.cpp
        WeatherStation/main.cpp
        infection_spreading/domain/patient.h
        infection_spreading/domain/patient.cpp
        infection_spreading/repository/repository.h
        infection_spreading/repository/repository.cpp
        infection_spreading/service/service.h
        infection_spreading/service/service.cpp
        infection_spreading/ui/ui.h
        infection_spreading/ui/ui.cpp
        infection_spreading/main.cpp
        subscriptions_manager/DynamicVector/DynamicVector.h
        subscriptions_manager/repository/repository.h
        subscriptions_manager/repository/repository.cpp
        subscriptions_manager/service/service.h
        subscriptions_manager/service/service.cpp
        subscriptions_manager/ui/ui.h
        subscriptions_manager/ui/ui.cpp
        subscriptions_manager/domain/subscription.h
        subscriptions_manager/domain/subscription.cpp
        subscriptions_manager/main.cpp

)