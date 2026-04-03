cmake_minimum_required(VERSION 3.20)
project(monte_carlo_engine)

set(CMAKE_CXX_STANDARD 17)


include_directories(include)


add_executable(monte_carlo_engine

        src/monte_carlo.cpp
        src/main.cpp)
