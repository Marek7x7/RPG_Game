#pragma once
#include <string>

class Player {
private:
    std::string name;
    int level;
    int damage;
    int defense;

public:
    Player(std::string t_name, int t_level, int t_damage, int t_defense);
    ~Player();

    std::string getName() const;
    int getLevel() const;
    int getDamage() const;
    int getDefense() const;
};
