#include <iostream>
#include <fstream>
#include <string>

#include "Writer.hpp"

void Writer::write(std::string path, std::string packed, unsigned sum){
    std::ofstream file(path);

    if (!file.is_open()){
        throw std::runtime_error("Failer to open file: " + path);
    }

    file <<sum;

    std::cout << "write    -> " + path + " (" + std::to_string(packed.size()) + " bytes)\n";
}