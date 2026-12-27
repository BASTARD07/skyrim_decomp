// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xed8390 Functioned8390
// Adapted bodies: none
#include "FreeFunction_ed8390.h"

// Only the record stride is known. Return its position in the buffer.
std::uint8_t* Functioned8390(const Obj_ed8390* a_obj, std::uint32_t a_index)
{
    if (a_index < a_obj->count28) {
        return a_obj->items20 + static_cast<std::size_t>(a_index) * 0x20;
    }
    return nullptr;
}
