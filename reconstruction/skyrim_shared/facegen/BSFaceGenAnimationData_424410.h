// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations follow the merged skyrim_shared/facegen/BSFaceGenAnimationData_423010.h, as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiExtraData, BSFaceGenAnimationData, BSFaceGenKeyframeMultiple, BSFaceGenKeyframe: EXE_RTTI
// BSFaceGenAnimationData::transitionTargetKeyFrame, BSFaceGenAnimationData::expressionKeyFrame, BSFaceGenAnimationData::expressionKeyFrame2, BSFaceGenAnimationData::modifierKeyFrame, BSFaceGenAnimationData::phenomeKeyFrame, BSFaceGenAnimationData::customKeyFrame: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFaceGenAnimationData::expression3, BSFaceGenAnimationData::modifier1, BSFaceGenAnimationData::modifier3, BSFaceGenAnimationData::phoneme1, BSFaceGenAnimationData::phoneme3, BSFaceGenAnimationData::custom1, BSFaceGenAnimationData::custom3, BSFaceGenAnimationData::dialogueData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFaceGenKeyframe::type, BSFaceGenKeyframe::timer, BSFaceGenKeyframe::SetTimer, BSFaceGenKeyframe::Restart, BSFaceGenKeyframeMultiple::values, BSFaceGenKeyframeMultiple::count, BSFaceGenKeyframeMultiple::isUpdated: names of the merged BSFaceGenAnimationData_423d40.h, labelled there
// BSFaceGenAnimationData::exprOverride, BSFaceGenAnimationData::lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DialogueHandle, DialogueHandle::entry, Entry423010, Function246fe0, a_entry, a_other, old: GUESS(low); as in the merged BSFaceGenAnimationData_423010.h
// BSFaceGenAnimationData::Function4246c0, BSFaceGenAnimationData::Function4249c0, a_values: GUESS(low); as in the merged BSFaceGenAnimationData_4246c0.h
// BSFaceGenAnimationData::Function424410, BSFaceGenAnimationData::Function4241d0, kExpressionCount, a_enable, a_immediate, a_fadeTime, a_expressions, a_modifiers, a_custom, a_blink, expressionsHeld, pendingUpdate, expressionChanged, fadeTime, weights, Slot01, Slot02, Slot03, unk08, unknown1A0, unk1D, unknown216, unknown218, unknown21B, unknown21F: GUESS(low)
// BSSpinLock, BSSpinLockGuard: from bscore/BSSpinLockGuard_14b8dd0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSpinLockGuard_14b8dd0.h"

class BSFaceGenKeyframe
{
public:
    virtual ~BSFaceGenKeyframe();            // 00
    virtual void Slot01();                   // 01
    virtual void Slot02();                   // 02
    virtual void Slot03();                   // 03
    virtual void Restart(bool markUpdated);  // 04

    bool SetTimer(float timer);  // callee at 0x430870, stores a new timer value and tells whether it changed

    std::uint32_t type;   // 08
    float         timer;  // 0C
};

class BSFaceGenKeyframeMultiple : public BSFaceGenKeyframe
{
public:
    float*        values;     // 10
    std::uint32_t count;      // 18
    bool          isUpdated;  // 1C
    std::uint8_t  unk1D[3];   // 1D
};
static_assert(sizeof(BSFaceGenKeyframeMultiple) == 0x20, "BSFaceGenKeyframeMultiple size");

// A shared resource entry; only its address is used here.
struct Entry423010;

void Function246fe0(Entry423010* a_entry) noexcept;  // callee at 0x246fe0, gives one reference back; noexcept: the compared exception data opens no state region at its calls

// Holds one reference to a resource entry.
class DialogueHandle
{
public:
    // Takes over a reference that the caller holds.
    explicit DialogueHandle(Entry423010* a_entry) : entry(a_entry) {}
    // Gives the reference back.
    ~DialogueHandle() { Function246fe0(entry); }

    // Takes over the reference of the other handle and gives back its own.
    DialogueHandle& operator=(DialogueHandle&& a_other)
    {
        if (entry != a_other.entry) {
            Entry423010* const old = entry;
            entry = a_other.entry;
            a_other.entry = nullptr;
            Function246fe0(old);
        }
        return *this;
    }

    Entry423010* entry;  // 00
};

class NiExtraData
{
public:
    virtual ~NiExtraData();

    std::uint8_t unk08[0x10];  // 08
};

// The expression, mouth and eye state of a face.
class BSFaceGenAnimationData : public NiExtraData
{
public:
    static constexpr std::uint32_t kExpressionCount = 17;

    virtual ~BSFaceGenAnimationData();

    // guess: holds the face still in its current expression, or lets go of it and fades every keyframe back.
    void Function424410(bool a_enable, bool a_immediate);  // compared: 0x424410

    // guess: puts the chosen keyframes back to the start, or lets them run out over a_fadeTime seconds.
    void Function4241d0(float a_fadeTime, bool a_expressions, bool a_modifiers, bool a_custom, bool a_blink);  // callee at 0x4241d0
    void Function4246c0(const float* a_values);  // callee at 0x4246c0, guess: moves the expression towards new values
    void Function4249c0();  // callee at 0x4249c0, guess: ends the running change of the expression

    BSFaceGenKeyframe*        transitionTargetKeyFrame;  // 18
    BSFaceGenKeyframeMultiple expressionKeyFrame;        // 20
    BSFaceGenKeyframeMultiple expressionKeyFrame2;       // 40
    BSFaceGenKeyframeMultiple modifierKeyFrame;          // 60
    BSFaceGenKeyframeMultiple phenomeKeyFrame;           // 80
    BSFaceGenKeyframeMultiple customKeyFrame;            // A0
    BSFaceGenKeyframeMultiple expression3;               // C0
    BSFaceGenKeyframeMultiple modifier1;                 // E0
    BSFaceGenKeyframeMultiple modifier3;                 // 100
    BSFaceGenKeyframeMultiple phoneme1;                  // 120
    BSFaceGenKeyframeMultiple phoneme3;                  // 140
    BSFaceGenKeyframeMultiple custom1;                   // 160
    BSFaceGenKeyframeMultiple custom3;                   // 180
    std::uint8_t              unknown1A0[0x75];              // 1A0
    // 215
    bool                      expressionChanged;
    // 216
    std::uint8_t              unknown216;
    // 217
    bool                      pendingUpdate;
    // 218
    std::uint16_t             unknown218;
    // 21A
    bool                      expressionsHeld;
    // 21B
    std::uint8_t              unknown21B[3];
    // 21E
    bool                      exprOverride;
    // 21F
    std::uint8_t              unknown21F;
    // 220
    BSSpinLock                lock;
    // 228
    DialogueHandle            dialogueData;
};
static_assert(offsetof(BSFaceGenAnimationData, expressionChanged) == 0x215, "expressionChanged offset");
static_assert(offsetof(BSFaceGenAnimationData, expressionsHeld) == 0x21A, "expressionsHeld offset");
static_assert(offsetof(BSFaceGenAnimationData, lock) == 0x220, "lock offset");
static_assert(sizeof(BSFaceGenAnimationData) == 0x230, "BSFaceGenAnimationData size");
