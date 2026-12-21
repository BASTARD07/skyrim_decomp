// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x12bd9c0 (unmapped/support/Owner12bd9c0_12bd9c0): source copied, names replaced by placeholders.
// 0x12bde20 Owner12bde20::Function12bde20
// Adapted bodies: none.
// CI hash: 0x12bde20 ?Function12bde20@Owner12bde20@@QEAA_KV?$function@$$A6AXXZ@std@@@Z
#include "Owner12bde20_12bde20.h"

// Registers the callback and reports the new entry's id when the registry is enabled.
std::size_t Owner12bde20::Function12bde20(std::function<void()> a_callback)
{
    std::size_t id = static_cast<std::size_t>(-1);
    if (state && state->enabled != 0) {
        std::shared_ptr<Item12bde20> item = Function12c05e0(a_callback);
        id = item->id;
    }
    return id;
}
