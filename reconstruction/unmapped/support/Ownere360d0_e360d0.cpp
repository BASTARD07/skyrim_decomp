// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xe36030 (unmapped/support/Ownere36030_e36030): source copied, names replaced by placeholders, and the values that differ set to this function's; parts it does not use are left out.
// 0xe360d0 Ownere360d0::Functione360d0
// Adapted bodies: none.
// CI hash: 0xe360d0 ?Functione360d0@Ownere360d0@@QEAAXPEAUTargetse360d0@@PEAUArgumentse360d0@@@Z
#include "Ownere360d0_e360d0.h"

// Reads a float from the arguments and when it is not 0, stores it, converted to a 16-bit integer, in every target, marking each as holding a value.
void Ownere360d0::Functione360d0(Targetse360d0* a_targets, Argumentse360d0* a_arguments)
{
    std::uint64_t index = 0;
    Argumente360d0* items = a_arguments->items;
    if (items[0].type == kKindSkipe360d0) {
        index = 1;
        if (a_arguments->count < 2) {
            return;
        }
    }
    if (items[index].type != kKindFloate360d0) {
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
            Targete360d0* target = a_targets->items[i];
            ++i;
            target->flags |= kFlagValueSete360d0;
            target->value = stored;
        } while (i < a_targets->count);
    }
}
