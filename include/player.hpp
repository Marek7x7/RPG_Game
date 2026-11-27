#ifndef RPG_GAME_PLAYER_HPP
#define RPG_GAME_PLAYER_HPP
#include <string>

#include "inventory.hpp"

class Player {
private:
    std::string name;
    int level;
    int damage;
    int defense;
    int gold = 100;
    Inventory inventory;

public:
    Player(std::string t_name, int t_level, int t_damage, int t_defense);

    const std::string& getName() const;
    int getLevel() const;
    int getDamage() const;
    int getDefense() const;
    int& getGold() { return gold; }

    Inventory& getInvetory() { return inventory; }
    const Inventory& getInvetory() const { return inventory; }
};

#endif