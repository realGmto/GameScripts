#pragma once
#include <string>
#include <map>
#include <vector>

#include "character.h"
#include "item.h"
#include "dropChance.h"

struct Disposition{
    float value;

public:
    explicit Disposition(float value) : value(value) {
        if (value < -1.0f || value > 1.0f) {
            throw std::out_of_range("Disposition must be between -1 and 1");
        }
    }

    Disposition operator+(const Disposition& other) const {
        float result = value + other.value;
        if (result < -1.0f) return Disposition(-1.0f);
        if (result > 1.0f) return Disposition(1.0f);
        return Disposition(result);
    }
};

class NPC : public Character {
private:
    // TODO: make dialogues be split into three groups based on disposition where < -0.3 is negative and > 0.5 is positive with values between being neutral
    std::map<Disposition, std::vector<std::string>> dialogues;
    Disposition disposition;
    // TODO: In future expand with amounts
    std::map<Item, DropChance> dropPool;

public:
    NPC(int id, int h, int s, int d, const std::map<Disposition, std::vector<std::string>>& dialogues, Disposition disposition, const std::map<Item, DropChance>& dropPool)
        : Character(id, h, s, d), dialogues(dialogues), disposition(disposition), dropPool(dropPool) {}

    std::vector<std::string> getDialogue() const {
        auto it = dialogues.find(disposition);
        if (it != dialogues.end()) {
            return it->second;
        }
        return {"No dialogue available."};
    }

    Disposition getDisposition() const {
        return disposition;
    }

    std::map<Item, DropChance> getDropPool() const {
        return dropPool;
    }

    virtual void changeDisposition(Disposition disposition) = 0;
    virtual void dropLoot() override;
};
