// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf25ab0 Functionf25ab0
// Adapted bodies: none
#include "FreeFunction_f25ab0.h"

constexpr std::int32_t kMaxTag_f25ab0 = 5;

// Reads a 32-bit tag from the object's stream and tail-calls the corresponding table handler.
void* Functionf25ab0(Obj_f25ab0* a_obj)
{
    std::int32_t tag = ReadTag_f25ab0(a_obj->stream);
    if (static_cast<std::uint32_t>(tag) <= kMaxTag_f25ab0) {
        DispatchFn_f25ab0 handler = gDispatchTable_f25ab0[tag];
        return handler(a_obj);
    }
    return nullptr;
}
