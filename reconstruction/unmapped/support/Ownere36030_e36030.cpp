// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0xe36030 Ownere36030::Functione36030
// Adapted bodies: none.
// CI hash: 0xe36030 ?Functione36030@Ownere36030@@QEAAXPEAUTargetse36030@@PEAUArgumentse36030@@@Z
#include "Ownere36030_e36030.h"

// Reads a float from the arguments and when it is not 0, stores it, converted to a 16-bit integer, in every target, marking each as holding a value.
void Ownere36030::Functione36030(Targetse36030* a_targets, Argumentse36030* a_arguments)
{
    std::uint64_t index = 0;
    Argumente36030* items = a_arguments->items;
    if (items[0].type == kKindSkipe36030) {
        index = 1;
        if (a_arguments->count < 2) {
            return;
        }
    }
    if (items[index].type != kKindFloate36030) {
        return;
    }
    const std::uint64_t second = items[index].second;
    const std::uint64_t first = items[index].first;
    float result = 0.0f;
    Functione36e10(&result, first, second);
    std::uint64_t i = 0;
    if (result != 0.0f && i < a_targets->count) {
        // The float goes through a 64-bit integer; its low 16 bits are the stored value.
        const std::int16_t stored = static_cast<std::int16_t>(static_cast<std::int64_t>(result));
        do {
            Targete36030* target = a_targets->items[i];
            ++i;
            target->flags |= kFlagValueSete36030;
            target->value = stored;
        } while (i < a_targets->count);
    }
}
