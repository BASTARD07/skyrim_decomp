// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing
// 0x12bd9c0 Owner12bd9c0::Function12bd9c0
// Adapted bodies: none.
// CI hash: 0x12bd9c0 ?Function12bd9c0@Owner12bd9c0@@QEAA_KV?$function@$$A6AXXZ@std@@@Z
#include "Owner12bd9c0_12bd9c0.h"

// Registers the callback and reports the new entry's id when the registry is enabled.
std::size_t Owner12bd9c0::Function12bd9c0(std::function<void()> a_callback)
{
    std::size_t id = static_cast<std::size_t>(-1);
    if (state && state->enabled != 0) {
        std::shared_ptr<Item12bd9c0> item = Function12c02c0(a_callback);
        id = item->id;
    }
    return id;
}
