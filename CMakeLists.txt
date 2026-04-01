cmake_minimum_required(VERSION 3.27)
project(score_manager)

set(CMAKE_CXX_STANDARD 17)

add_executable(score_manager
        score_manager/main.cpp
        score_manager/domain/player.h
        score_manager/domain/player.cpp
        score_manager/DynamicVector/DynamicVector.h
        score_manager/repository/repository.h
        score_manager/repository/repository.cpp
        score_manager/service/service.h
        score_manager/service/service.cpp
        score_manager/ui/ui.h
        score_manager/ui/ui.cpp

)