// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11f1d90 Function11f1d90
// Adapted bodies: none
#include "FreeFunction_11f1d90.h"

// Writes the element count and each entry's id (0 when the entry pointer is null).
bool Function11f1d90(Writer11f1d90* a_self, const IdPtrArray11f1d90* a_array)
{
    const std::uint32_t count = a_array->count;
    a_self->WriteCount(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        const std::uint32_t* const entry = a_array->data[i];
        std::uint32_t id = 0;
        if (entry != nullptr) {
            id = *entry;
        }
        a_self->WriteId(id);
    }
    return true;
}
