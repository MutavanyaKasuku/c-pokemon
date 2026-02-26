#include <iostream>
#include "character.h"
#include "warrior.h"
#include "mage.h"
#include "archer.h"

int main() {
    // Polymorphism test: base pointer to derived objects
    Character* c1 = new Warrior("Conan", 100, 30, 5, 15, 10);
    Character* c2 = new Mage("Merlin", 80, 5, 25, 8, 12, true);

    std::cout << "Before attack: " << c2->getName() << " health = " << c2->getHealth() << std::endl;

    c1->attack(c2);  // Warrior (physical) attacks Mage

    std::cout << "After attack:  " << c2->getName() << " health = " << c2->getHealth() << std::endl;
    std::cout << "Alive: " << (c2->isAlive() ? "yes" : "no") << std::endl;

    delete c1;
    delete c2;

    return 0;
}
