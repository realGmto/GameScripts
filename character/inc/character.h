#pragma once
#include <stdlib.h>

// TODO: replace with strong typedef
struct CharacterID {
    int id;
    CharacterID(int id) : id(id) {}

    bool operator==(const CharacterID& other) const {
        return id == other.id;
    }
};

class Character {
private:
    CharacterID id;
    int currentHealth;
    int strenght;
    int armorRating;
    int maxCharacterHealth;

public:
    Character(int id, int h, int s, int d) : id(id), currentHealth(h), maxCharacterHealth(h), strenght(s), armorRating(d) {}

    CharacterID getID() const { return id; }
    int getHealth() const { return currentHealth; }
    int getMaxHealth() const { return maxCharacterHealth; }
    int getStrength() const { return strenght; }
    int getDefense() const { return armorRating; }

    void takeDamage(int damage) {
        // TODO: Implement damage calculation considering armor (as mitigation in percentage) and other factors
        currentHealth -= (damage - armorRating);
        if (!isAlive()) {
            // TODO: Handle character death (e.g., play animation, drop loot)
            dropLoot();
            currentHealth = 0; 
        }
    }

    void attack(Character& target) {
        // TODO: This is template it should actually spawn a projectile or trigger an animation
        target.takeDamage(strenght);
    }

    bool isAlive() const { return currentHealth > 0; }

    void heal(int amount) {
        currentHealth += amount;
        if (currentHealth > maxCharacterHealth) currentHealth = maxCharacterHealth;
    }

    bool operator==(const Character& other) const {
        return id == other.id;
    }

    virtual void dropLoot() = 0;
};