#include "npc.h"

void NPC::dropLoot() {
    for (const auto& [item, chance] : dropPool) {
        if (items::DropChance::roll(chance)) {
            // TODO: Spawn the item in the game world
        }
    }
}

void NPC::changeDisposition(Disposition dispositionChange) {
    disposition = disposition + dispositionChange;
}
