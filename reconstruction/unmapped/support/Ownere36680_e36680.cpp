// Source exposure: mixed (the pinned image listing; the twin unit reconstruction/unmapped/support/Ownere36030_e36030).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xe36030 (unmapped/support/Ownere36030_e36030): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them.
// Adapted bodies: Ownere36680::Functione36680, copied from the twin unit reconstruction/unmapped/support/Ownere36030_e36030 (this project, CC0-1.0).
// 0xe36680 Ownere36680::Functione36680
// CI hash: 0xe36680 ?Functione36680@Ownere36680@@QEAAXPEAUTargetse36680@@PEAUArgumentse36680@@@Z
#include "Ownere36680_e36680.h"

// Reads a float from the arguments and, when it is not zero, stores its integer part as a 16-bit value in every object of the list, marking each as holding a value.
void Ownere36680::Functione36680(Targetse36680* a_targets, Argumentse36680* a_arguments)
{
    std::uint64_t index = 0;
    ArgumentValuee36680* items = a_arguments->items;
    if (items[0].type == kKindSkipe36680) {
        index = 1;
        if (a_arguments->count < 2) {
            return;
        }
    }
    if (items[index].type != kKindFloate36680) {
        return;
    }
    const std::uint64_t second = items[index].second;
    const std::uint64_t first = items[index].first;
    float result = 0.0f;
    Functione36e10(&result, first, second);
    std::uint64_t i = 0;
    if (result != 0.0f && i < a_targets->count) {
        const std::int16_t stored = static_cast<std::int16_t>(static_cast<std::int32_t>(result));
        do {
            Targete36680* target = a_targets->items[i];
            ++i;
            target->flags |= kFlagValueSete36680;
            target->value = stored;
        } while (i < a_targets->count);
    }
}
