// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Function15f90c0, Area15f90c0, left, top, right, bottom, g_unk369acd8: GUESS(low) STANDIN; the function is called but not reconstructed here, the global is not yet defined in this repository
#pragma once

// Four numbers that the callers pass on; by their values perhaps the edges of an area of the screen.
struct Area15f90c0
{
    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0C
};

// The callers make their call only while this pointer is null.
extern void* g_unk369acd8;

// Called by the units that include this header; not reconstructed here.
void Function15f90c0(const Area15f90c0& a_area);
