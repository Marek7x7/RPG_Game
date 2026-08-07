#pragma once
#include <string>
#include <unordered_map>

class Inventory
{
private:
    std::unordered_map<std::string, int> items; // itemName -> quantity

public:
    Inventory();
    ~Inventory();

    bool hasItem(const std::string& itemName) const;
    int getItemQuantity(const std::string& itemName) const; // returns 0 if item not present
    void addItem(const std::string& itemName, int quantity);
    bool removeItem(const std::string& itemName, int quantity);
};
