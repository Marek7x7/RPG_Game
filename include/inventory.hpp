#ifndef RPG_GAME_INVENTORY_HPP
#define RPG_GAME_INVENTORY_HPP

#include <string>
#include <unordered_map>

class Inventory
{
private:
    std::unordered_map<std::string, int> items; // itemName -> quantity

public:
    

    bool hasItem(const std::string& itemName) const;
    int getItemQuantity(const std::string& itemName) const; // returns 0 if item not present
    void addItem(const std::string& itemName, int quantity);
    bool removeItem(const std::string& itemName, int quantity);
};

#endif