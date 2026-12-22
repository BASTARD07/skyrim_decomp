// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9ff750 Function9ff750
// Adapted bodies: none
#include "FreeFunction_9ff750.h"

// Dispatches a non-null pointer to slot 251 on the target or reports the fallback entry to the sink.
void Function9ff750(Sink_9ff750* a_sink, std::uint32_t a_value, TargetVtbl_9ff750* const* a_target, void* a_ptr)
{
    if (a_ptr != nullptr) {
        (*a_target)->slot251(a_target, a_ptr, 0u);
    } else {
        a_sink->Slot02(g_data_9ff750, a_value, 2u);
    }
}
