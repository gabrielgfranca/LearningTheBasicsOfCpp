cmake_minimum_required(VERSION 3.20)

project(
    LEARNTHEBASICS
    VERSION 1.0.0
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(learnTheBasics
    src/main.cpp
    src/entities/Employee.cpp
    src/entities/Developer.cpp
    src/entities/Teacher.cpp
)

target_include_directories(learnTheBasics
    PRIVATE
        include
)

target_compile_features(learnTheBasics
    PRIVATE
        cxx_std_20
)