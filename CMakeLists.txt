cmake_minimum_required(VERSION 3.27)
project(protein_manager)

set(CMAKE_CXX_STANDARD 17)

add_executable(protein_manager
        protein_manager/DynamicVector/DynamicVector.h
        protein_manager/repository/repository.h
        protein_manager/repository/repository.cpp
        protein_manager/service/service.h
        protein_manager/service/service.cpp
        protein_manager/ui/ui.h
        protein_manager/ui/ui.cpp
        protein_manager/domain/protein.h
        protein_manager/domain/protein.cpp
        protein_manager/main.cpp

)