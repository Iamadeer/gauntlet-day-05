#include "Checksum.hpp"
#include <iostream>

unsigned Checksum::of(const std::string& text){
    unsigned checksum = 0;
    for (const auto& a : text){
        checksum +=  static_cast<unsigned char>(a);
    }



    std::cout << "checksum -> " + std::to_string(checksum) + '\n';
    return checksum;
}