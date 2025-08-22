#pragma once
#include <string>

namespace items {
    enum class ItemEffectType {
        // TODO: rework item effects
        Heal,
        Damage,
        Buff,
        Debuff
    };

    struct ItemEffect {
        // TODO: Implement item effect logic
        ItemEffectType type;
        int magnitude;

        ItemEffect(ItemEffectType type, int magnitude)
            : type(type), magnitude(magnitude) {}
    };
} // namespace items
