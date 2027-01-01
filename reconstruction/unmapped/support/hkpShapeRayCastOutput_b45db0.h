// Source exposure: mixed (pinned image listing and RTTI, CrashLogger layouts, community declarations and merged multi-sphere ray cast, similarity to the Fallout 3 sibling reported after drafting).
// Code origin: shared output types and reset from unmapped/support/hkpMultiSphereShape_b45db0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpShapeRayCastOutput, hkpShapeRayCastCollectorOutput, normal, hitFraction, extraInfo, shapeKey, shapeKeys, shapeKeyIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpShapeRayCastOutput::Reset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); name confirmed after drafting in RE/H/hkpShapeRayCastOutput.h
// unk1C, kInvalidKey: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:55158 resembles hkpShapeRayCastOutput::hkpShapeRayCastOutput (not opened while drafting, nothing adapted, CC0-1.0)
#pragma once

// Include after the caller's hkVector4 declaration. Both forms use four aligned floats.
struct hkpShapeRayCastCollectorOutput
{
    hkVector4 normal;
    float hitFraction;
    int extraInfo;
    unsigned shapeKey;
    unsigned unk1C;
};

struct hkpShapeRayCastOutput : hkpShapeRayCastCollectorOutput
{
    // Start with the whole ray and no shape path.
    hkpShapeRayCastOutput() { Reset(); }

    // Discard the previous hit before looking for the next one.
    void Reset()
    {
        hitFraction = 1.0f;
        extraInfo = -1;
        shapeKey = kInvalidKey;
        shapeKeyIndex = 0;
        shapeKeys[0] = kInvalidKey;
    }

    static constexpr unsigned kInvalidKey = ~0u;
    unsigned shapeKeys[8];
    int shapeKeyIndex;
};
