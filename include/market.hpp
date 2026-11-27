#ifndef RPG_GAME_MARKET_HPP
#define RPG_GAME_MARKET_HPP
#include <string>

#include "player.hpp"

void showMarket();
void buy(Player& player, const std::string& item, int quantity);
void sell(Player& player, const std::string& item, int quantity);

#endif