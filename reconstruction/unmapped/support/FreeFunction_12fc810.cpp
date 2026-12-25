// Source exposure: mixed (a sibling decompilation; this project's unit for 0x1063de0; the pinned image listing).
// Code origin: adapted from the cited sibling body by way of that unit; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d90000_8_o2.cpp:27
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: the cited sibling function
// 0x12fc810 Function12fc810
// CI hash: 0x12fc810 ?Function12fc810@@YAPEAVTable12f8ee0@@XZ
#include "FreeFunction_12fc810.h"

// guess: gives the table of the session, or a shared one while there is no session.
Table12f8ee0* Function12fc810()
{
    static Table12f8ee0 table;
    if (!g_session3356608) {
        return &table;
    }
    return &g_session3356608->table;
}
