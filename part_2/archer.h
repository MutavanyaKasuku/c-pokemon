#ifndef ARCHER_H
#define ARCHER_H

#include "character.h"
#include <string>

class Archer : public Character {
public:
    Archer(std::string name, int health,
           int pAttack, int mAttack,
           int pDefense, int mDefense);

    void attack(Character* target) override;
};

#endif  // ARCHER_H
