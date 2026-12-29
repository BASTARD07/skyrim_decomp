// Source exposure: mixed (the pinned image listing; sibling decompilation code; CrashLogger PDB layouts; community declarations and the sources named in the included header).
// Code origin: adapted from the sibling decompilation's function of the same name, with layouts, widths and the order of the steps read from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: hkp3AxisSweep::UpdateAabbsUInt32 and updateAxis after momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/broadphase/3axissweep/hkp3axissweep_rtm_variant.cpp:1708 and :1630 (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/broadphase/3axissweep/hkp3axissweep_rtm_variant.cpp:1708 (CC0-1.0); hkp3AxisSweep::UpdateAabbsUInt32 follows the same steps
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/broadphase/3axissweep/hkp3axissweep_rtm_variant.cpp:1630 (CC0-1.0); updateAxis follows the same steps
// hkp3AxisSweep and its nested types, hkpBroadPhaseHandle, hkpBroadPhaseHandlePair, hkArray: from bshavok/hkpBroadPhase_c0cfe0.h, labelled there
// hkAabbUint32, min, expansionMin, expansionShift, max, expansionMax, shapeKeyByte: CRASHLOGGER_PDB(59818@2026.10.24); the alignment to 16 bytes is read from the image
// updateAxis, minimum, maximum: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// kAxis, kAxisX, kAxisY, kAxisZ, kLastCoordinate, kGridShift, kUpperEnd, SeparationBits, kSignBits, YZ, GetSeparation, BeginPair, EndPair, NodeAt, RoundUp, RoundDown, a_axis, a_node, a_other, a_index, a_low, a_high, a_added, a_removed: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpBroadPhase_c0cfe0.h"

// A box on the broad phase's integer grid, aligned like the box of floats it is made from.
// The same members as in bshavok/hkpCollidableMediator_1160d80.h, which has an hkpBroadPhase of its own and cannot be included here.
struct alignas(16) hkAabbUint32
{
    std::uint32_t min[3];           // 00
    std::uint8_t  expansionMin[3];  // 0C
    std::uint8_t  expansionShift;   // 0F
    std::uint32_t max[3];           // 10
    std::uint8_t  expansionMax[3];  // 1C
    std::uint8_t  shapeKeyByte;     // 1F
};
static_assert(offsetof(hkAabbUint32, max) == 0x10, "hkAabbUint32::max offset");
static_assert(sizeof(hkAabbUint32) == 0x20, "hkAabbUint32 size");
