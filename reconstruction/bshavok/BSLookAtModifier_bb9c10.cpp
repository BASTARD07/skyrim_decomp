// Source exposure: mixed (the pinned image listing and its run-time type information; through BSLookAtModifier_bb9c10.h, the sources named there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged twin 0xbb8750 (bshavok/BSLimbIKModifier_bb8750.cpp) and written from the pinned image listing.
// Labels: BSLookAtModifier_bb9c10.h.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbb9c10 BSLookAtModifier::BSLookAtModifier
// CI hash: 0xbb9c10 ??0BSLookAtModifier@@QEAA@XZ
// Adapted bodies: none
#include "BSLookAtModifier_bb9c10.h"

// Sets a new object to its starting values.
BSLookAtModifier::BSLookAtModifier() :
    unk50(true),
    unk78(90.0f),
    unk7C(0.0f),
    unk80(false),
    unk84(0.05f),
    unk88(0.05f),
    unk8C(false),
    // the vector starts with all four lanes zero
    unk90(_mm_setzero_ps()),
    unkA0(false),
    unkA8(-1),
    unkB0(nullptr),
    unkB8(false),
    unkBC(0.0f),
    unkC0(0.0f),
    unkC4(0.0f),
    unkC8(0.0f),
    unkD0(nullptr)
{
    userData = 0;
}
