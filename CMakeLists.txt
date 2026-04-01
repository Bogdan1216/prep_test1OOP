cmake_minimum_required(VERSION 3.27)
project(school_manager)

set(CMAKE_CXX_STANDARD 17)

add_executable(school_manager
        school_manager/DynamicVector/DynamicVector.h
        school_manager/repository/repository.h
        school_manager/repository/repository.cpp
        school_manager/service/service.h
        school_manager/service/service.cpp
        school_manager/ui/ui.h
        school_manager/ui/ui.cpp
        school_manager/main.cpp
        school_manager/domain/school.h
        school_manager/domain/school.cpp

)