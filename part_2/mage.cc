#include "mage.h"

Mage::Mage(std::string name, int health,
           int pAttack, int mAttack,
           int pDefense, int mDefense,
           bool talisman)
    : Character(name, health, pAttack, mAttack, pDefense, mDefense),
      hasTalisman(talisman) {}

void Mage::attack(Character* target) {
    if (target == nullptr) return;

    int damage = magicAttack - target->getMagicDefense();

    if (damage < 0)
        damage = 0;

    target->takeDamage(damage);
}

void Mage::takeDamage(int damage) {
    if (hasTalisman) {
        damage -= 10;
    }

    if (damage < 0)
        damage = 0;

    health -= damage;

    if (health < 0)
        health = 0;
}
