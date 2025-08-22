#pragma once
#include <stdlib.h>
#include <vector>
#include <algorithm>

#include "character.h"
#include "item.h"
#include "equipment.h"

class Player : public Character {
private:
    std::vector<items::Item> inventory;
    // TODO: needs to be smart pointer
    items::Equipment leftHand;
    items::Equipment rightHand;
    items::Equipment helmet;
    items::Equipment chestplate;
    items::Equipment leggings;
    items::Equipment boots;
    items::Equipment necklace;
    items::Equipment ring1;
    items::Equipment ring2;

public:
    std::vector<items::Item> getInventory() const {
        return inventory;
    }

    virtual void addItem(const items::Item& item) = 0;
    virtual void removeItem(const items::Item& item) = 0;
    virtual void equipItem(const items::Equipment& equipment) = 0;
    virtual void clearInventory() = 0;
    virtual void dropLoot() override;
    virtual void calculateStats() = 0;
};