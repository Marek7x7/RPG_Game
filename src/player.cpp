#include <utility>

#include "player.hpp"

Player::Player(std::string t_name, int t_level, int t_damage, int t_defense)
    : name(std::move(t_name)), level(t_level), damage(t_damage), defense(t_defense) {}


const std::string& Player::getName() const {
    return name;
}

int Player::getLevel() const {
    return level;
}

int Player::getDamage() const {
    return damage;
}

int Player::getDefense() const {
    return defense;
}
