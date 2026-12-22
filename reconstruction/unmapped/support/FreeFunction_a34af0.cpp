// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa34af0 Functiona34af0
// Adapted bodies: none
#include "FreeFunction_a34af0.h"

// Forwards to FactionA34af0::Function3b4f60 when a_target is non-null, otherwise reports through slot 2.
void Functiona34af0(
    ReporterA34af0* a_reporter,
    std::uint32_t a_code,
    FactionA34af0* a_faction,
    void* a_target,
    std::uint32_t a_arg5)
{
    if (a_target) {
        a_faction->Function3b4f60(a_target, a_arg5);
        return;
    }
    a_reporter->Report10(g_msgA34af0, a_code, 2);
}
