#pragma once
#include <string>

struct commandParser
{
    std::string action;
    int quantity = 0;
    std::string item;
};

void command (std::string& input);