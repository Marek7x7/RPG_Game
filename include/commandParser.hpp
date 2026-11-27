#ifndef RPG_GAME_COMMANDPARSER_HPP
#define RPG_GAME_COMMANDPARSER_HPP
#include <string>

#include "player.hpp"

struct CommandParser
{
    std::string action;
    std::string item;
    int quantity = 0;
};

void command (std::string& input, Player& player);

#endif