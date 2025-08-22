#include "player.h"

#include <stdexcept>

#include "equipment.h"

void Player::addItem(const items::Item& item) {
    inventory.push_back(item);
}

void Player::removeItem(const items::Item& item) {
    inventory.erase(std::remove(inventory.begin(), inventory.end(), item), inventory.end());
}

void Player::clearInventory() {
    inventory.clear();
}

void Player::dropLoot() {
    // Drop all items in the inventory
    for (const items::Item& item : inventory) {
        // TODO: Logic to drop the item in the game world
    }
}

void Player::calculateStats() {
    // TODO: Implement player stat calculation based on equipped items
}

void Player::equipItem(const items::Equipment& equipment) {
    switch (equipment.getEquipmentType()) {
        // TODO: currently equiped item needs to change place with new equipment
        case items::EquipmentType::HELMET:
            helmet = equipment;
            break;
        case items::EquipmentType::CHESTPLATE:
            chestplate = equipment;
            break;
        case items::EquipmentType::LEGGINGS:
            leggings = equipment;
            break;
        case items::EquipmentType::BOOTS:
            boots = equipment;
            break;
        case items::EquipmentType::NECKLACE:
            necklace = equipment;
            break;
        case items::EquipmentType::RING:
            // TODO: Implement ring equipment logic
            break;
        case items::EquipmentType::ONE_HANDED_WEAPON:
            rightHand = equipment;
            break;
        case items::EquipmentType::TWO_HANDED_WEAPON:
            // TODO: Implement two-handed weapon logic
            break;
        case items::EquipmentType::SHIELD:
            // TODO: Implement shield equipment logic
            break;
        default:
            // Handle unexpected equipment type
            throw std::invalid_argument("Unknown equipment type");
            break;
    }
}
