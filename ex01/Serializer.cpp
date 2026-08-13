#include <iostream>

#include "Serializer.hpp"

std::string Serializer::serialize(const GameState& state){
    std::cout << "serialize -> level=" + std::to_string(state.level) + ";hp=" + std::to_string(state.hp) + '\n';

    return "level=" + std::to_string(state.level) + ";hp=" +std::to_string(state.hp);
}