#include "Compressor.hpp"
#include <iostream>

std::string Compressor::compress(const std::string& text){
    std::string compressText = "";
    for (const auto& a : text){
        if (std::isdigit(a) || a == ';'){
            compressText += a;
        }
    }

    std::cout << "compress -> " + compressText + " (" + std::to_string(text.size()) + " -> " + std::to_string(compressText.size()) + " bytes)\n";
    return compressText;
}