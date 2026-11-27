#include <iostream>
#include <sstream>
#include <string>

#include "commandParser.hpp"
#include "market.hpp"


void command (std::string& input, Player& player) {
    std::istringstream ss(input);
    CommandParser parsed;

    ss >> parsed.action;
    ss >> parsed.quantity;
    ss >> parsed.item;

    // "ss" is false if the quantity or item was missing or invalid
    if (parsed.action == "market") {
        showMarket();
    } else if (parsed.action == "buy" && ss) {
        buy(player, parsed.item, parsed.quantity);
    } else if (parsed.action == "sell" && ss) {
        sell(player, parsed.item, parsed.quantity);
    } else {
        std::cout << "Commands: market, buy <qty> <item>, sell <qty> <item>, quit\n";
    }
}