#ifndef CHARACTER_H
#define CHARACTER_H

#include <string>

class Character {
protected:
    std::string name;
    int health;
    int physicalAttack;
    int magicAttack;
    int physicalDefense;
    int magicDefense;

public:
    Character(std::string name, int health,
             int pAttack, int mAttack,
             int pDefense, int mDefense);

    virtual void attack(Character* target) = 0;  // pure virtual

    virtual void takeDamage(int damage);

    bool isAlive() const;
    std::string getName() const;
    int getHealth() const;
    int getPhysicalDefense() const;
    int getMagicDefense() const;

    virtual ~Character();
};

#endif  // CHARACTER_H
