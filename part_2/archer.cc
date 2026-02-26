#include "archer.h"

Archer::Archer(std::string name, int health,
               int pAttack, int mAttack,
               int pDefense, int mDefense)
    : Character(name, health, pAttack, mAttack, pDefense, mDefense) {}

void Archer::attack(Character* target) {
    if (target == nullptr) return;

    int damage = physicalAttack + 5 - target->getPhysicalDefense();

    if (damage < 0)
        damage = 0;

    target->takeDamage(damage);
}
