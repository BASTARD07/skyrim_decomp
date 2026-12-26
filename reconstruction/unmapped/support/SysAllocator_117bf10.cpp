// Source exposure: mixed (this project's unit for 0x11931e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none
// 0x117bf10 SysAllocator_117bf10::SysAllocator_117bf10
#include "SysAllocator_117bf10.h"

// Uses the source directly when it takes any size, and in pieces otherwise.
SysAllocator_117bf10::SysAllocator_117bf10(MemorySource_117bf10* a_source) :
    source(a_source),
    current(a_source),
    granularity(0x1000),
    minAlign(1),
    unk160(0)
{
    SourceInfo_117bf10 info = {};
    a_source->GetInfo(&info);
    if (info.granularity != 0) {
        pieces.Start(a_source);
        granularity = info.granularity;
        current = &pieces;
    }
    if (minAlign < info.minAlign) {
        minAlign = info.minAlign;
    }
}
