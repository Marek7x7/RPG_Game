#include <algorithm>
#include <chrono>
#include <iostream>
#include <iterator>
#include <random>
#include <vector>

#include "market.hpp"

namespace {

struct MarketItem {
    std::string name;
    int price;
};

// everything the market can ever offer (names must be one word)
const std::vector<MarketItem> catalog = {
    {"potion", 10}, {"bread", 4},  {"sword", 50},
    {"shield", 40}, {"bow", 35},   {"arrow", 2},
    {"helmet", 25}, {"boots", 20}, {"ring", 80},
};

// seeding with the current minute gives the same 3 items until the minute changes
std::vector<MarketItem> currentStock() {
    auto minute = std::chrono::duration_cast<std::chrono::minutes>(
        std::chrono::system_clock::now().time_since_epoch()).count();
    std::vector<MarketItem> stock;
    std::sample(catalog.begin(), catalog.end(), std::back_inserter(stock),
                3, std::mt19937(minute));
    return stock;
}

}

void showMarket() {
    std::cout << "Market (changes every minute):\n";
    for (const auto& entry : currentStock()) {
        std::cout << "  " << entry.name << " - " << entry.price << " gold\n";
    }
}

void buy(Player& player, const std::string& item, int quantity) {
    for (const auto& entry : currentStock()) {
        if (entry.name != item) continue;

        // divide instead of multiply so a huge quantity can't overflow
        if (quantity <= 0 || quantity > player.getGold() / entry.price) {
            std::cout << "Bad quantity or not enough gold. Gold: " << player.getGold() << '\n';
            return;
        }
        player.getGold() -= quantity * entry.price;
        player.getInvetory().addItem(item, quantity);
        std::cout << "Bought " << quantity << " " << item << ". Gold: " << player.getGold() << '\n';
        return;
    }
    std::cout << item << " is not on sale right now.\n";
}

void sell(Player& player, const std::string& item, int quantity) {
    // searches the whole catalog, so selling works whatever is on sale
    for (const auto& entry : catalog) {
        if (entry.name != item) continue;

        if (!player.getInvetory().removeItem(item, quantity)) {
            std::cout << "You don't have that many.\n";
            return;
        }
        player.getGold() += quantity * (entry.price / 2); // sells for half price
        std::cout << "Sold " << quantity << " " << item << ". Gold: " << player.getGold() << '\n';
        return;
    }
    std::cout << "The market doesn't buy " << item << ".\n";
}
