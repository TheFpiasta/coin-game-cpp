cmake_minimum_required(VERSION 4.1)
project(coin_game_cpp)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(coin_game_cpp
        Engine.cpp
        Engine.h
        main.cpp
        pch.cpp
        pch.h
        Speicher.cpp
        Speicher.h)
