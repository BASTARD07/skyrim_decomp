// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included shared header; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3ff300 Function3ff300
// CI hash: 0x3ff300 ?Function3ff300@@YAPEAVZone_3ff300@@H_N@Z
// Adapted bodies: none
#include "FreeFunction_3ff300.h"

// The memory that the objects are booked under.
constexpr std::uint32_t kZoneContext_3ff300 = 0x5A;

// Group numbers have 16 bits. After the last one the count starts again behind the numbers that are kept free.
constexpr std::uint32_t kFirstFreeGroup_3ff300 = 10;

inline bhkCollisionFilter* GetCollisionFilter_3ff300() { return g_collisionFilter21a3e00; }

// Takes the next collision group of the filter.
inline std::uint32_t NextSystemGroup_3ff300(bhkCollisionFilter* a_filter)
{
    a_filter->nextSystemGroup = (a_filter->nextSystemGroup + 1) & 0xFFFF;
    if (a_filter->nextSystemGroup == 0) {
        a_filter->nextSystemGroup = kFirstFreeGroup_3ff300;
    }
    return a_filter->nextSystemGroup;
}

Zone_3ff300* Function3ff300(std::int32_t a_kind, bool a_create)
{
    AutoMemContext context(kZoneContext_3ff300);
    Zone_3ff300*   zone = nullptr;
    if (a_kind == kZoneA_3ff300) {
        if (!g_zoneA31e0b38 && a_create) {
            g_zoneA31e0b38 = new Zone_3ff300(g_size209e2f0, NextSystemGroup_3ff300(GetCollisionFilter_3ff300()));
        }
        zone = g_zoneA31e0b38;
    } else if (a_kind == kZoneB_3ff300) {
        if (!g_zoneB31e0b40 && a_create) {
            g_zoneB31e0b40 = new Zone_3ff300(g_size209e308, NextSystemGroup_3ff300(GetCollisionFilter_3ff300()));
        }
        zone = g_zoneB31e0b40;
    }
    return zone;
}
