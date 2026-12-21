// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x447890 BGSAIOperationsMeter::NewFrame
// Adapted bodies: none
#include "BGSAIOperationsMeter_447890.h"

static inline std::uint32_t MaxCounterVal(std::uint32_t a_lhs, std::uint32_t a_rhs)
{
    return (a_lhs > a_rhs) ? a_lhs : a_rhs;
}

// Update peak frame metric, advance or reset the streak counter, and clear per-frame counters.
void BGSAIOperationsMeter::NewFrame()
{
    unk18 = MaxCounterVal(unk18, unk04);
    if (unk0C > 0)
    {
        unk08++;
    }
    else
    {
        unk08 = g_defaultFrameCounter20B0EB0;
    }
    unk04 = 0;
    unk0C = 0;
    unk1C = 0;
    unk24 = 0;
    unk2C = 0;
}
