// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from this project's reconstruction of 0xe260f0 (reconstruction/unmapped/support/FreeFunction_e260f0.cpp), checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione25ab0, CalcBitLength_e25ab0, a_self, a_controlDx, a_controlDy, a_anchorDx, a_anchorDy, a_numBits: GUESS(low)
// PathBuilder_e260f0, EdgeRecord_e260f0, EdgeArray_e260f0, Functione2b2d0: from FreeFunction_e260f0.h, labelled there
// Adapted bodies: ResizeNoConstruct, PushBack and the bit length helper copied from, and Functione25ab0 modelled on, this project's reconstruction of 0xe260f0 (reconstruction/unmapped/support/FreeFunction_e260f0.cpp, CC0-1.0).
#pragma once

#include <cstdint>

#include "FreeFunction_e260f0.h"

// Appends a curve, given as a control delta and an anchor delta, updates max bit width, and advances the cursor.
void Functione25ab0(
    PathBuilder_e260f0* a_self,
    std::int32_t        a_controlDx,
    std::int32_t        a_controlDy,
    std::int32_t        a_anchorDx,
    std::int32_t        a_anchorDy,
    std::uint32_t       a_numBits);  // compared: 0xe25ab0
