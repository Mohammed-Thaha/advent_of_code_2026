#pragma once

#include<fstream>
#include<string>
#include<vector>

//advent of code 2026
namespace advent_code{
    inline std::vector<int> read_input(const std::string& filename){
        std::ifstream file(filename);
        if(!file){
            throw std::runtime_error("cannot open the input file");
        }
        std::vector<int> input;
        int value;
        while(file>>value){
            input.push_back(value);
        }
        return input;
    }

    inline std::string read_input_string(const std::string& filename){
        std::ifstream file(filename);
        if(!file){
            throw std::runtime_error("cannot open the input file");
        }
        return std::string(
            std::istreambuf_iterator<char>(file),
            std::istreambuf_iterator<char>()
        );
    }
}