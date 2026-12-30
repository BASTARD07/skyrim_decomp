// Source exposure: mixed (pinned image listing; community declarations, CrashLogger PDB names and sibling decompilation code through hkpBroadPhase_c0cfe0.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sweep3Axisc111d0: GUESS(low) STANDIN; the class with a function that the merged view lacks; CrashLogger lists the function under hkp3AxisSweep without a real name
// ShiftNodes, a_nodes, a_numNodes, a_inserted, node, low, high, IsBefore, a_first, a_second: GUESS(low)
// hkp3AxisSweep, hkpBpNode: declared and labelled in hkpBroadPhase_c0cfe0.h
#pragma once

#include <cstdint>

#include "bshavok/hkpBroadPhase_c0cfe0.h"

class Sweep3Axisc111d0 : public hkp3AxisSweep
{
public:
    // Moves the places of every box up for the end points of a box that was put into the lists.
    void ShiftNodes(hkpBpNode* a_nodes, std::int32_t a_numNodes, const hkpBpNode& a_inserted);  // compared: 0xc111d0
};
