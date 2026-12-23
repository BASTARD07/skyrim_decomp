// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1098fa0 Function1098fa0
// Adapted bodies: none
#include "FreeFunction_1098fa0.h"

// Prepares the target from a_self->holder590, resolves each entry index via Find_1098fa0, stores indices other than -1 into a_out->items08, and returns true.
bool Function1098fa0(Self_1098fa0* a_self, Out_1098fa0* a_out)
{
    // NOTE: original function does not check a_self, its holder590 chain, or a_out for null.
    Target_1098fa0* const target = a_self->holder590->target10;
    target->vtbl00->Prepare58(target);
    std::int32_t i = 0;
    if (i < target->count1A8) {
        std::ptrdiff_t offset = 0;
        do {
            void* const val = reinterpret_cast<const Entry_1098fa0*>(
                reinterpret_cast<const std::uint8_t*>(target->entries1A0) + offset)->val08;
            std::int32_t idx;
            {
                Visitor_1098fa0 visitor(a_out);
                idx = Find_1098fa0(&a_out->map18, &visitor, a_out->u10, 8u);
            }
            if (idx != -1) {
                a_out->items08[static_cast<std::uint32_t>(idx)] = val;
            }
            ++i;
            offset += sizeof(Entry_1098fa0);
        } while (i < target->count1A8);
    }
    return true;
}
