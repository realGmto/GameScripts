#pragma once

#include <string>
#include <vector>

#include "itemEffect.h"

namespace items {
    enum class ItemType {
        EQUIPMENT,
        POTION,
        MISC
    };
    // Could be replaced with strong typedef
    struct ItemID {
        int id;
        ItemID(int id) : id(id) {}

        bool operator==(const ItemID& other) const {
            return id == other.id;
        }
    };

    class Item {
    private:
        ItemID id;
        std::string name;
        std::string description;
        ItemType type;

    public:
        Item(int id, const std::string& name, const std::string& description, ItemType type)
            : id(id), name(name), description(description), type(type) {}

        std::string getName() const {
            return name;
        }

        std::string getDescription() const {
            return description;
        }

        ItemType getItemType() const {
            return type;
        }

        bool operator==(const Item& other) const {
            return id == other.id;
        }
    };
} // namespace items
