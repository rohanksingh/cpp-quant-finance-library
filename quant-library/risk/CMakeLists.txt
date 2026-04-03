cmake_minimum_required(VERSION 3.20)
project(risk_engine)

set(CMAKE_CXX_STANDARD 17)

include_directories(include)

add_executable(risk_engine
        src/main.cpp
        src/risk.cpp

)