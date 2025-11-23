cmake_minimum_required(VERSION 4.0)
project(TP1)

set(CMAKE_CXX_STANDARD 20)

add_executable(TP1 main.cpp
        card.cpp
        card.h
        PokemonCard.cpp
        PokemonCard.h
        EnergyCard.cpp
        EnergyCard.h
        TrainerCard.cpp
        TrainerCard.h
        Player.cpp
        Player.h)
