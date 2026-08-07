#include <inventory.hpp>

Inventory::Inventory() {}

Inventory::~Inventory() {}

bool Inventory::hasItem(const std::string& itemName) const {
    return items.find(itemName) != items.end();
}

int Inventory::getItemQuantity(const std::string& itemName) const {
    auto it = items.find(itemName);
    if (it == items.end()) {
        return 0;
    }
    return it->second;
}

void Inventory::addItem(const std::string& itemName, int quantity) {
    if (quantity <= 0) {
        return; // no-op on non-positive input; caller error, not silently corrupted state
    }
    items[itemName] += quantity;
}

bool Inventory::removeItem(const std::string& itemName, int quantity) {
    auto it = items.find(itemName);
    if (it == items.end() || quantity <= 0 || quantity > it->second) {
        return false; // item absent, bad input, or insufficient stock
    }
    it->second -= quantity;
    if (it->second == 0) {
        items.erase(it); // drop the entry so hasItem() stays accurate
    }
    return true;
}
