#include <iostream>
#include <string>

#include <player.hpp>
#include <inventory.hpp>
#include <commandParser.hpp>

int main() {
    std::string userName;
    std::string userInput;

    std::cout << "What is the name of your character: ";
    std::cin >> userName;
    
    Player hero(userName, 1, 10, 5); 

    std::cout << "character name: " << hero.getName() << std::endl;
    std::cout << "character level: " << hero.getLevel() << std::endl;
    std::cout << "character damage: " << hero.getDamage() << std::endl;
    std::cout << "character defenses: " << hero.getDefense() << std::endl;

    while (!((userInput == "q") || (userInput == "quit")))
    {
        std::cout << "> ";
        std::getline(std::cin, userInput);
        command(userInput);
    }
    
    
    return 0;
}