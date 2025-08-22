#pragma once

#include <string>

#include "item.h"

// NOT sure about the relationship between Equipment and Item
namespace items {

    enum class EquipmentType {
        HELMET,
        CHESTPLATE,
        LEGGINGS,
        BOOTS,
        NECKLACE,
        RING,
        ONE_HANDED_WEAPON,
        TWO_HANDED_WEAPON,
        SHIELD
    };

    class Equipment: public Item {
    public:
        Equipment(EquipmentType type, const std::string& name, const std::string& description)
            : Item(50 /*ID needs to be generated*/, name, description, ItemType::EQUIPMENT), type(type) {}

        EquipmentType getEquipmentType() const {
            return type;
        }

    private:
        EquipmentType type;
        std::vector<ItemEffect> effects;
    };

} // namespace items
