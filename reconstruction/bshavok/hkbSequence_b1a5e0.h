// Source exposure: mixed (sibling decompilation code through hkbBlenderGenerator names; hkBool.h, hkReferencedObject_aa26b0.h, hkArray.h and HavokArrayCopy.h, labelled there; the pinned image listing).
// Code origin: original declarations from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbSequence, hkbSequenceInternalState: EXE_RTTI STANDIN; partial views, only what these functions need is declared
// getInternalState, setInternalState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the names as the accepted hkbBlenderGenerator_b02f20.h has them
// a_state: GUESS(low)
// nextSampleEvents, nextSampleReals, nextSampleBools, nextSampleInts, time, isEnabled, unk10, unkB0, unkC0, unkD0, unkE0, unkF0, unkF4: GUESS(low); named as other units of the two classes name them, or by offset
// hkArray, hkReferencedObject, hkBool: from the included headers, labelled there
// Bases left out: hkbSequence (hkbModifier, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkBool.h"
#include "hkReferencedObject_aa26b0.h"
#include "hkArray.h"

// Where a sequence has got to. hkbSequence_b1a560.h declares the class for its constructor; its arrays and allocator do not go
// together with HavokArrayCopy.h.
class hkbSequenceInternalState : public hkReferencedObject
{
public:
    hkArray<std::int32_t> nextSampleEvents;  // 10
    hkArray<std::int32_t> nextSampleReals;   // 20
    hkArray<std::int32_t> nextSampleBools;   // 30
    hkArray<std::int32_t> nextSampleInts;    // 40
    float                 time;              // 50
    hkBool                isEnabled;         // 54
};
static_assert(sizeof(hkbSequenceInternalState) == 0x58, "hkbSequenceInternalState size");

class hkbSequence : public hkReferencedObject
{
public:
    // Writes where the sequence has got to into the state object.
    void getInternalState(hkReferencedObject& a_state) const;  // compared: 0xb1a5e0

    // Takes over where the sequence had got to from the state object.
    void setInternalState(const hkReferencedObject& a_state);  // compared: 0xb1a8a0

    std::uint64_t         unk10[20];  // 10
    hkArray<std::int32_t> unkB0;      // B0
    hkArray<std::int32_t> unkC0;      // C0
    hkArray<std::int32_t> unkD0;      // D0
    hkArray<std::int32_t> unkE0;      // E0
    float                 unkF0;      // F0
    hkBool                unkF4;      // F4
};
static_assert(offsetof(hkbSequence, unkB0) == 0xB0, "hkbSequence::unkB0 offset");
static_assert(sizeof(hkbSequence) == 0xF8, "hkbSequence size");
