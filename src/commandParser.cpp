#include <iostream>
#include <sstream>
#include <string>

#include <commandParser.hpp>


void command (std::string& input) {
    std::stringstream ss(input);
    commandParser parsed;

    ss >> parsed.action;
    ss >> parsed.quantity;
    ss >> parsed.item;

    std::cout << "executing: " << parsed.action
            << " | Quantity: " << parsed.quantity
            << " | Item: " << parsed.item << "\n";
}