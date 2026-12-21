// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x12bd9c0 (unmapped/support/Owner12bd9c0_12bd9c0): source copied, names replaced by placeholders, and the function it calls set to this function's own (0x12c0760).
// 0x12be2b0 Owner12be2b0::Function12be2b0
// Adapted bodies: none.
// CI hash: 0x12be2b0 ?Function12be2b0@Owner12be2b0@@QEAA_KV?$function@$$A6AXXZ@std@@@Z
#include "Owner12be2b0_12be2b0.h"

// When the registry is enabled, hands the callback to Function12c0760 and returns the id of the item it makes;
// otherwise returns -1.
std::size_t Owner12be2b0::Function12be2b0(std::function<void()> a_callback)
{
    std::size_t id = static_cast<std::size_t>(-1);
    if (state && state->enabled != 0) {
        std::shared_ptr<Item12be2b0> item = Function12c0760(a_callback);
        id = item->id;
    }
    return id;
}
