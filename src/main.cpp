#include <iostream>
#include <string>

#include "player.hpp"
#include "inventory.hpp"
#include "commandParser.hpp"

int main() {
    std::string userName;

    std::cout << "What is the name of your character: ";
    std::getline(std::cin, userName);
    
    Player hero(userName, 1, 10, 5); 

    std::cout << "Character name: "     << hero.getName()    << '\n'
              << "Character level: "    << hero.getLevel()   << '\n'
              << "Character damage: "   << hero.getDamage()  << '\n'
              << "Character defenses: " << hero.getDefense() << '\n';

    std::string userInput;
    while(true) {
        std::cout << "> ";
        if (!std::getline(std::cin, userInput) || userInput == "q" || userInput == "quit") {
            break;
        }
        command(userInput, hero);
    }
    
    return 0;
}
