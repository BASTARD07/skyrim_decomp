// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x6b00b0 Actor_6b00b0::ConstructAnimationGraph
// TestBit: GUESS(low)
// Adapted bodies: none
#include "Actor_6b00b0.h"

// Tests bit a_bit of a_flags by value.
static inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

// Allocates and assigns a new animation graph for this actor based on its race flags.
bool Actor_6b00b0::ConstructAnimationGraph(GraphPtr_6b00b0& a_out)
{
    BShkbAnimationGraph_6b00b0* graph = new BShkbAnimationGraph_6b00b0(this, !TestBit(race->flags, 7));
    a_out.Reset(graph);
    return a_out.ptr != nullptr;
}
