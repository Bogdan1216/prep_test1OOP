cmake_minimum_required(VERSION 3.27)
project(projects)

set(CMAKE_CXX_STANDARD 17)

add_executable(projects
        projects/main.cpp
        projects/domain/project.h
        projects/domain/project.cpp
        projects/DynamicVector/DynamicVector.h
        projects/repository/repository.h
        projects/repository/repository.cpp
        projects/service/service.h
        projects/service/service.cpp
        projects/ui/ui.h
        projects/ui/ui.cpp
        score_manager/main.cpp
        score_manager/domain/player.h
        score_manager/domain/player.cpp

)