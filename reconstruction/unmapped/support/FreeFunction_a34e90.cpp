// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa34e90 Functiona34e90
// Adapted bodies: none
#include "FreeFunction_a34e90.h"

// Forwards a non-null pointer to the target helper or reports the fallback entry to the sink.
void Functiona34e90(Sink_a34e90* a_sink, std::uint32_t a_value, Target_a34e90* a_target, void* a_ptr, std::uint32_t a_extra)
{
    if (a_ptr != nullptr) {
        a_target->Helper_3b4f20(a_ptr, a_extra);
    } else {
        a_sink->Slot02(g_data_a34e90, a_value, 2u);
    }
}
