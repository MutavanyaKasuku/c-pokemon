#include "character.h"

Character::Character(std::string name, int health,
                     int pAttack, int mAttack,
                     int pDefense, int mDefense) {
    this->name = name;
    this->health = health;
    physicalAttack = pAttack;
    magicAttack = mAttack;
    physicalDefense = pDefense;
    magicDefense = mDefense;
}

void Character::takeDamage(int damage) {
    if (damage < 0) damage = 0;

    health -= damage;

    if (health < 0)
        health = 0;
}

bool Character::isAlive() const {
    return health > 0;
}

std::string Character::getName() const {
    return name;
}

int Character::getHealth() const {
    return health;
}

int Character::getPhysicalDefense() const {
    return physicalDefense;
}

int Character::getMagicDefense() const {
    return magicDefense;
}

Character::~Character() {}
