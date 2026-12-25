// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing, except that Function4d98d0 is repeated from its own unit; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4d9a50 Pathing::Function4d9a50
// Adapted bodies: Pathing::Function4d98d0 is the body of the unit skyrim_shared/pathfinding/Pathing_4d98d0.cpp; the headers name their own
#include "Pathing_4d9a50.h"

namespace
{
    // guess: an allocation context, named after its value; what it stands for is not known
    constexpr std::uint32_t kMemContext4E = 0x4E;
    // guess: room asked for in each array before the search
    constexpr std::uint32_t kReservedItems = 10;
    // guess: the length given back when there is no way
    constexpr float kNoPath = FLT_MAX;
}

// guess: searches a way through teleport doors between two points; on success the path also keeps both points.
// The body of 0x4d98d0, repeated here because the image holds an inlined copy of it in 0x4d9a50.
inline bool Pathing::Function4d98d0(const NiPoint3& a_from, const NiPoint3& a_to, TeleportPath& a_path, std::uint32_t a_arg4,
    float a_arg5, void* a_arg6, std::uint32_t a_arg7)
{
    AutoMemContext context(kMemContext4E);
    TeleportDoorSearch search;
    a_path.Function4e6c70();
    a_path.spaces.Reserve(kReservedItems);
    a_path.teleportRefs.Reserve(kReservedItems);
    if (search.Function4e48b0(a_from, a_to, a_path, a_arg4, a_arg5, a_arg6, a_arg7)) {
        a_path.start = a_from;
        a_path.end = a_to;
        return true;
    }
    return false;
}

// guess: gives the length of the way through teleport doors between two points, or the largest float when there is none.
float Pathing::Function4d9a50(const NiPoint3& a_from, const NiPoint3& a_to, float a_arg5, void* a_arg6, std::uint32_t a_arg7)
{
    TeleportPath path;
    if (Function4d98d0(a_from, a_to, path, 0, a_arg5, a_arg6, a_arg7)) {
        return path.Function4e6cb0();
    }
    return kNoPath;
}
