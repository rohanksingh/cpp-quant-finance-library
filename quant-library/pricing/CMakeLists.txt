cmake_minimum_required(VERSION 3.20)
project(pricing_engine)

set(CMAKE_CXX_STANDARD 17)

include_directories(include)

add_executable(pricing_engine
        src/main.cpp
        src/black_scholes.cpp

)