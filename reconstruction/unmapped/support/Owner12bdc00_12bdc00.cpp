// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x12bd9c0 (unmapped/support/Owner12bd9c0_12bd9c0): source copied, names replaced by placeholders.
// 0x12bdc00 Owner12bdc00::Function12bdc00
// Adapted bodies: none.
// CI hash: 0x12bdc00 ?Function12bdc00@Owner12bdc00@@QEAA_KV?$function@$$A6AXXZ@std@@@Z
#include "Owner12bdc00_12bdc00.h"

// Registers the callback and reports the new entry's id when the registry is enabled.
std::size_t Owner12bdc00::Function12bdc00(std::function<void()> a_callback)
{
    std::size_t id = static_cast<std::size_t>(-1);
    if (state && state->enabled != 0) {
        std::shared_ptr<Item12bdc00> item = Function12c0450(a_callback);
        id = item->id;
    }
    return id;
}
