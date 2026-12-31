// Source exposure: mixed (through hkpWorld_b5e740.h, the sources named there; names from the merged hkpWorldOperationUtil_b5eea0.h, hkpWorld_b54b70.h and hkpWorldCallbackUtil_b69d40.h).
// Code origin: original declarations; SetSelectBits is that of the merged hkpWorld_b54b70.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorldCallbackUtil: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) STANDIN; as in the merged hkpWorldCallbackUtil_b69d40.h, which brings another view of the classes
// internalMergeTwoIslands_b5eef0: SYMBOLS(tesv-2013-map); as the merged hkpWorldOperationUtil_b5eea0.h labels it
// fireIslandActivated, Functionc02fc0, SetSelectBits, Max, a_time, a_invDeltaTime, a_motionState, a_frames, a_bits, a_world, a_island, a_islandA, a_islandB, a_left, a_right: GUESS(low)
#pragma once

#include "hkpWorld_b5e740.h"

void Functionc02fc0(float a_time, float a_invDeltaTime, hkMotionState* a_motionState);                                          // callee at 0xc02fc0
void internalMergeTwoIslands_b5eef0(hkpWorld* a_world, hkpSimulationIsland* a_islandA, hkpSimulationIsland* a_islandB);  // callee at 0xb5eef0

// Tells the listeners of a world what happened in it.
class hkpWorldCallbackUtil
{
public:
    static void fireIslandActivated(hkpWorld* a_world, hkpSimulationIsland* a_island);  // callee at 0xb6b930
};

// Replaces the two top bits of a frame counter and keeps the count below them.
inline void SetSelectBits(std::uint16_t& a_frames, std::int32_t a_bits)
{
    a_frames &= 0x3FFF;
    a_frames |= a_bits;
}

// The greater of two numbers.
inline std::int32_t Max(std::int32_t a_left, std::int32_t a_right)
{
    return a_left > a_right ? a_left : a_right;
}
