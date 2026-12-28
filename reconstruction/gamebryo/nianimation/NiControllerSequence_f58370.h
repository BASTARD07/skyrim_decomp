// Source exposure: mixed (community headers; the public New Vegas and Fallout 4 sibling decompilations; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the image also hands the item priorities to the blend interpolators here.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nicontrollersequence.cpp:1272
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_a_o2.cpp:273 (the name NiBlendInterpolator::AddInterpInfo)
// NiControllerSequence, NiBlendInterpolator: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// AnimState, kInactive, kAnimating, kTransDest, kMorphSource, InterpArrayItem, interpolator, interpCtlr, blendInterp, blendIdx, NiControllerSequence::Deactivate, NiControllerSequence::Activate, a_easeOutTime, a_transition, a_interpIndex, a_maxOffset, a_seqWeight, a_easeInTime, a_partnerSequence, seqWeight, arraySize, interpArray, lastTime, lastScaledTime, state, offset, startTime, endTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiControllerSequence::CrossFadeTo, NiControllerSequence::SetState: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiBlendInterpolator::AddInterpInfo: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// priority, partnerSequence, kNoPriority, kNoTime, a_state, a_dest, a_duration, a_priority, a_sourceWeight, a_destWeight, a_interpolator, a_weight, a_easeSpinner, unk*: GUESS(low)
// NiInterpolator: from NiInterpolator.h; NiObject: from declarations/NiObject.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiInterpolator.h"

class NiInterpController;

// The priority of an item that takes the one it is given.
constexpr std::uint8_t kNoPriority = 0xFF;

// A time that is not set yet.
constexpr float kNoTime = -3.402823466e+38f;

// Partial view: an interpolator that mixes several others.
class NiBlendInterpolator : public NiInterpolator
{
public:
    // Adds an interpolator with its weight and priority, and returns its place.
    virtual std::uint8_t AddInterpInfo(NiInterpolator* a_interpolator, float a_weight, std::uint8_t a_priority, float a_easeSpinner);  // 39
};

// Partial view: a sequence of animated values.
class NiControllerSequence : public NiObject
{
public:
    enum class AnimState : std::uint32_t
    {
        kInactive = 0,
        kAnimating = 1,
        kTransDest = 5,
        kMorphSource = 6
    };

    struct InterpArrayItem
    {
        NiInterpolator*      interpolator;  // 00
        NiInterpController*  interpCtlr;    // 08
        NiBlendInterpolator* blendInterp;   // 10
        std::uint8_t         blendIdx;      // 18
        std::uint8_t         priority;      // 19
        std::uint8_t         unk1A[0x6];    // 1A
    };
    static_assert(sizeof(InterpArrayItem) == 0x20, "InterpArrayItem size");

    virtual bool Deactivate(float a_easeOutTime, bool a_transition);  // 25

    bool Activate(std::uint8_t a_interpIndex, bool a_maxOffset, float a_seqWeight, float a_easeInTime,
                  NiControllerSequence* a_partnerSequence, bool a_transition);  // callee at 0xf57d50
    void SetState(AnimState a_state);                                           // callee at 0xf5b6e0

    // Lets this sequence play on while the other one takes over from it.
    bool CrossFadeTo(NiControllerSequence* a_dest, float a_duration, std::int32_t a_priority, float a_sourceWeight, float a_destWeight);  // compared: 0xf58370

    std::uint64_t         unk10;            // 10
    std::uint32_t         arraySize;        // 18
    std::uint32_t         unk1C;            // 1C
    InterpArrayItem*      interpArray;      // 20
    std::uint64_t         unk28;            // 28
    float                 seqWeight;        // 30
    std::uint8_t          unk34[0x1C];      // 34
    float                 lastTime;         // 50
    std::uint32_t         unk54;            // 54
    float                 lastScaledTime;   // 58
    std::uint8_t          unk5C[0xC];       // 5C
    AnimState             state;            // 68
    float                 offset;           // 6C
    float                 startTime;        // 70
    float                 endTime;          // 74
    std::uint64_t         unk78;            // 78
    NiControllerSequence* partnerSequence;  // 80
};
static_assert(offsetof(NiControllerSequence, arraySize) == 0x18, "NiControllerSequence::arraySize offset");
static_assert(offsetof(NiControllerSequence, seqWeight) == 0x30, "NiControllerSequence::seqWeight offset");
static_assert(offsetof(NiControllerSequence, state) == 0x68, "NiControllerSequence::state offset");
static_assert(offsetof(NiControllerSequence, partnerSequence) == 0x80, "NiControllerSequence::partnerSequence offset");
