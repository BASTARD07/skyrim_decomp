// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1223b80 MovementHandlerArbiter::Func9_14110EC40
// Adapted bodies: none
#include "MovementHandlerArbiter_1223b80.h"

// Copies a 16-byte payload from a_source to the stack and notifies each handler entry with a reference wrapper.
void MovementHandlerArbiter::Func9_14110EC40(const Source_1223b80* a_source)
{
    Payload_1223b80 copy = a_source->payload;
    PayloadRef_1223b80 ref{ &copy };
    for (std::uint32_t i = 0; i < count; ++i)
    {
        items[i]->Notify(&ref);
    }
}
