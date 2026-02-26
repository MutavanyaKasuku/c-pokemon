#ifndef WARRIOR_H
#define WARRIOR_H

#include "character.h"
#include <string>

class Warrior : public Character {
public:
    Warrior(std::string name, int health,
            int pAttack, int mAttack,
            int pDefense, int mDefense);

    void attack(Character* target) override;
};

#endif  // WARRIOR_H
