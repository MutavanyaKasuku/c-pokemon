#ifndef MAGE_H
#define MAGE_H

#include "character.h"
#include <string>

class Mage : public Character {
private:
    bool hasTalisman;

public:
    Mage(std::string name, int health,
         int pAttack, int mAttack,
         int pDefense, int mDefense,
         bool talisman);

    void attack(Character* target) override;
    void takeDamage(int damage) override;
};

#endif  // MAGE_H
