// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling names through the included header).
// Code origin: original reconstruction from the pinned image listing; the members follow the community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiControllerSequence, Deactivate, Activate, AnimState, kInactive, kAnimating, InterpArrayItem, interpolator, interpCtlr, blendInterp, blendIdx, seqWeight, interpArray, arraySize, frequency, lastTime, lastScaledTime, state, destFrame, partnerSequence, a_easeOutTime, a_transition, a_seqWeight, a_easeInTime, a_partnerSequence: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// NiInterpController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); opaque
// Functionf57fc0, Functionf56c40, Functionf5b6e0, a_destination, a_duration, a_destinationKey, a_key, destinationTime, time, a_priority, a_sourceWeight, a_destinationWeight, a_timeSync, a_startOver, priority, a_state, unk10, unk1C, unk28, unk38, unk48, unk54, unk5C, unk34, unk60, unk6C, unk7C, unk88: GUESS(low)
// BSFixedString: from bscore/BSFixedString.h, labelled there
// NiObject, NiInterpolator, NiBlendInterpolator, AddInterpInfo, NiPointer, _ptr: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/gamebryo/nianimation/NiBlendInterpolator_f5b9c0.h"
#include "../../../../reconstruction/bscore/BSFixedString.h"

class NiInterpController;

// A set of animations played together; partial view.
class NiControllerSequence : public NiObject
{
public:
    enum class AnimState : std::uint32_t
    {
        kInactive = 0,
        kAnimating = 1
    };

    // One animated value: its interpolator, the blend it feeds and its place there.
    struct InterpArrayItem
    {
        NiPointer<NiInterpolator>     interpolator;  // 00
        NiPointer<NiInterpController> interpCtlr;    // 08
        NiBlendInterpolator*          blendInterp;   // 10
        std::uint8_t                  blendIdx;      // 18
        std::int8_t                   priority;      // 19, -1 takes the sequence's priority
        std::uint8_t                  unk1A[0x6];    // 1A
    };
    static_assert(sizeof(InterpArrayItem) == 0x20, "InterpArrayItem size");

    virtual bool Deactivate(float a_easeOutTime, bool a_transition);  // 25

    bool Activate(std::int8_t a_priority, bool a_startOver, float a_seqWeight, float a_easeInTime, NiControllerSequence* a_partnerSequence, bool a_transition);  // callee at 0xf57d50
    void Functionf5b6e0(AnimState a_state);  // callee at 0xf5b6e0
    // guess: the time of the text key a_key, or the lowest float when the sequence has no such key.
    float Functionf56c40(const BSFixedString& a_key);  // callee at 0xf56c40

    // guess: blends from this sequence into a_destination over a_duration, starting it at its text key a_destinationKey.
    bool Functionf57fc0(NiControllerSequence* a_destination, float a_duration, const char* a_destinationKey, std::int32_t a_priority, float a_sourceWeight, float a_destinationWeight, NiControllerSequence* a_timeSync);  // compared: 0xf57fc0

    std::uint64_t         unk10;            // 10
    std::uint32_t         arraySize;        // 18
    std::uint32_t         unk1C;            // 1C
    InterpArrayItem*      interpArray;      // 20
    std::uint64_t         unk28;            // 28
    float                 seqWeight;        // 30
    std::uint8_t          unk34[0x10];      // 34
    float                 frequency;        // 44
    std::uint64_t         unk48;            // 48
    float                 lastTime;         // 50
    float                 unk54;            // 54
    float                 lastScaledTime;   // 58
    float                 unk5C;            // 5C
    std::uint64_t         unk60;            // 60
    AnimState             state;            // 68
    std::uint8_t          unk6C[0xC];       // 6C
    float                 destFrame;        // 78
    std::uint32_t         unk7C;            // 7C
    NiControllerSequence* partnerSequence;  // 80
    std::uint8_t          unk88[0x30];      // 88
};
static_assert(offsetof(NiControllerSequence, interpArray) == 0x20, "NiControllerSequence::interpArray offset");
static_assert(offsetof(NiControllerSequence, seqWeight) == 0x30, "NiControllerSequence::seqWeight offset");
static_assert(offsetof(NiControllerSequence, frequency) == 0x44, "NiControllerSequence::frequency offset");
static_assert(offsetof(NiControllerSequence, state) == 0x68, "NiControllerSequence::state offset");
static_assert(offsetof(NiControllerSequence, destFrame) == 0x78, "NiControllerSequence::destFrame offset");
static_assert(sizeof(NiControllerSequence) == 0xB8, "NiControllerSequence size");
