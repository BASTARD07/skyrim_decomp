// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the executable's run-time type information; solved units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Reset, Function423510, ResetKeyframes, SetExpressionOverride and the handle, from the merged units of 0x4241d0, 0x423510, 0x4236d0, 0x4248d0 and 0x423010
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e60000_3_o2.cpp:164 resembles DialogueHandle::~DialogueHandle (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00580000_o2_2.cpp:34 resembles BSFaceGenKeyframeMultiple::SetValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00580000_o2.cpp:5630 resembles ResetKeyframes and Function423510 (read while drafting; nothing was adapted from it; CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSFaceGenKeyframeMultiple.h:33 resembles BSFaceGenKeyframeMultiple::SetValue (MIT)
// BSFaceGenAnimationData, NiExtraData, BSFaceGenKeyframeMultiple, BSFaceGenKeyframe: EXE_RTTI
// NiExtraData::name, transitionTargetKeyFrame, expressionKeyFrame, modifierKeyFrame, phenomeKeyFrame, customKeyFrame, blinkDelay, exprOverride, lock, type, values, count, isUpdated, SetValue, a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Reset, SetExpressionOverride, expressionKeyFrame2, expression3, modifier1, modifier3, phoneme1, phoneme3, custom1, custom3, eyesBlinkingStage, kBlinkDownAndWait2, dialogueData, timer: CRASHLOGGER_PDB(59818@2026.10.24)
// dead: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// SetTimer, Restart, a_index, a_time, a_updated, ResetKeyframes, Function423510, Function4246c0, Function4249c0, Function246fe0, DialogueHandle, DialogueEntry, entry, a_entry, a_other: GUESS(low); as in the merged units named above
// Function424410, a_dead, a_immediate, a_expressions, a_modifiers, a_custom, a_blink, a_values, kExpressionCount, SlotNN, unkNN: GUESS(low); NN is the slot or the offset
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/NiObject.h"
#include "skyrim_shared/world/SpinLock6437f0.h"

// The time of one set of facial values.
class BSFaceGenKeyframe
{
public:
    virtual ~BSFaceGenKeyframe();           // 00
    virtual void Slot01();                  // 01
    virtual void Slot02();                  // 02
    virtual void Slot03();                  // 03
    virtual void Restart(bool a_updated);   // 04

    bool SetTimer(float a_time);  // callee at 0x430870; true when the time was another one

    std::uint32_t type;   // 08
    float         timer;  // 0C
};

// One set of facial values.
class BSFaceGenKeyframeMultiple : public BSFaceGenKeyframe
{
public:
    // Changes one value; one that is there already leaves the set as it is.
    void SetValue(std::uint32_t a_index, float a_value)
    {
        if (a_index < count && values[a_index] != a_value) {
            values[a_index] = a_value;
            isUpdated = false;
        }
    }

    // Starts the time again, and with no time left the values too.
    void Reset(float a_time)
    {
        SetTimer(0.0f);
        if (!(a_time > 0.0f)) {
            Restart(true);
        }
    }

    float*        values;     // 10
    std::uint32_t count;      // 18
    bool          isUpdated;  // 1C
};
static_assert(sizeof(BSFaceGenKeyframeMultiple) == 0x20, "BSFaceGenKeyframeMultiple size");

struct DialogueEntry;

void Function246fe0(DialogueEntry* a_entry) noexcept;  // callee at 0x246fe0, gives one reference back; noexcept as in the merged BSFaceGenAnimationData_423010.h

// Holds one reference to the entry of a spoken line.
class DialogueHandle
{
public:
    // Takes over a reference that the caller holds.
    explicit DialogueHandle(DialogueEntry* a_entry) : entry(a_entry) {}
    // Gives the reference back.
    ~DialogueHandle() { Function246fe0(entry); }

    // Takes over the reference of the other handle and gives back its own.
    DialogueHandle& operator=(DialogueHandle&& a_other)
    {
        if (entry != a_other.entry) {
            DialogueEntry* const old = entry;
            entry = a_other.entry;
            a_other.entry = nullptr;
            Function246fe0(old);
        }
        return *this;
    }

    DialogueEntry* entry;  // 00
};

class NiExtraData : public NiObject
{
public:
    const char* name;  // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

// The facial animation of one head.
class BSFaceGenAnimationData : public NiExtraData
{
public:
    static constexpr std::uint32_t kExpressionCount = 17;
    static constexpr std::uint32_t kBlinkDownAndWait2 = 5;  // a stage of the blinking

    void Function424410(bool a_dead, bool a_immediate);  // compared: 0x424410

    void Function4246c0(const float* a_values);  // callee at 0x4246c0, guess: moves the expression towards new values
    void Function4249c0();                       // callee at 0x4249c0, guess: ends the running change of the expression

    // Overrides the expression with one weighted value, or with all zeros for the index -1. The separate copy is at 0x4248d0.
    void SetExpressionOverride(std::int32_t a_index, float a_value)
    {
        float expressions[kExpressionCount] = {
            0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f,
        };
        if (!exprOverride && a_index >= -1 && a_index <= 16 && a_value >= 0.0f && a_value <= 1.0f) {
            if (a_index > -1) {
                expressions[a_index] = a_value;
            }
            Function4246c0(expressions);
        }
    }

    // Puts the chosen keyframes that move the face back. The separate copy is at 0x423510.
    void Function423510(float a_time, bool a_expressions, bool a_modifiers, bool a_custom, bool a_blink)
    {
        if (a_expressions) {
            Function4249c0();
            expressionKeyFrame.SetTimer(0.0f);
            if (a_time > 0.0f) {
                SetExpressionOverride(-1, 0.0f);
            } else if (!expressionKeyFrame.isUpdated) {
                expressionKeyFrame.Restart(true);
            }
        }
        if (a_modifiers) {
            modifier1.SetTimer(0.0f);
            if (a_time > 0.0f) {
                if (a_blink) {
                    blinkDelay = a_time;
                    eyesBlinkingStage = kBlinkDownAndWait2;
                }
            } else {
                modifier1.Restart(true);
                if (a_blink) {
                    modifier1.SetValue(0, 1.0f);
                    modifier1.SetValue(1, 1.0f);
                }
            }
            phoneme1.Reset(a_time);
            dialogueData = DialogueHandle(nullptr);
        }
        if (a_custom) {
            custom1.Reset(a_time);
        }
    }

    // Puts the chosen keyframes that the face goes back to back to the start. The separate copy is at 0x4236d0.
    void ResetKeyframes(float a_time, bool a_expressions, bool a_modifiers, bool a_custom)
    {
        if (a_expressions) {
            expressionKeyFrame2.Reset(a_time);
        }
        if (a_modifiers) {
            modifierKeyFrame.Reset(a_time);
            phenomeKeyFrame.Reset(a_time);
        }
        if (a_custom) {
            customKeyFrame.Reset(a_time);
        }
    }

    // Puts the face back to rest, at once when there is no time. The separate copy is at 0x4241d0.
    void Reset(float a_time, bool a_expressions, bool a_modifiers, bool a_custom, bool a_blink)
    {
        lock.Lock();
        Function423510(a_time, a_expressions, a_modifiers, a_custom, a_blink);
        ResetKeyframes(a_time, a_expressions, a_modifiers, a_custom);
        if (a_time == 0.0f) {
            if (a_expressions) {
                expression3.Restart(true);
            }
            if (a_modifiers) {
                modifier3.Restart(true);
                if (a_blink) {
                    modifier3.SetValue(0, 1.0f);
                    modifier3.SetValue(1, 1.0f);
                    eyesBlinkingStage = kBlinkDownAndWait2;
                }
                phoneme3.Restart(true);
            }
            if (a_custom) {
                custom3.Restart(true);
            }
        }
        lock.Unlock();
    }

    BSFaceGenKeyframeMultiple* transitionTargetKeyFrame;  // 018
    BSFaceGenKeyframeMultiple  expressionKeyFrame;        // 020
    BSFaceGenKeyframeMultiple  expressionKeyFrame2;       // 040
    BSFaceGenKeyframeMultiple  modifierKeyFrame;          // 060
    BSFaceGenKeyframeMultiple  phenomeKeyFrame;           // 080
    BSFaceGenKeyframeMultiple  customKeyFrame;            // 0A0
    BSFaceGenKeyframeMultiple  expression3;               // 0C0
    BSFaceGenKeyframeMultiple  modifier1;                 // 0E0
    BSFaceGenKeyframeMultiple  modifier3;                 // 100
    BSFaceGenKeyframeMultiple  phoneme1;                  // 120
    BSFaceGenKeyframeMultiple  phoneme3;                  // 140
    BSFaceGenKeyframeMultiple  custom1;                   // 160
    BSFaceGenKeyframeMultiple  custom3;                   // 180
    std::uint64_t              unk1A0[12];                // 1A0
    std::uint32_t              eyesBlinkingStage;         // 200
    float                      blinkDelay;                // 204
    std::uint8_t               unk208[0xD];               // 208
    bool                       unk215;                    // 215
    std::uint8_t               unk216;                    // 216
    bool                       unk217;                    // 217
    std::uint16_t              unk218;                    // 218
    bool                       dead;                      // 21A
    std::uint8_t               unk21B[3];                 // 21B
    bool                       exprOverride;              // 21E
    SpinLock6437f0             lock;                      // 220
    DialogueHandle             dialogueData;              // 228
};
static_assert(offsetof(BSFaceGenAnimationData, eyesBlinkingStage) == 0x200, "BSFaceGenAnimationData::eyesBlinkingStage offset");
static_assert(offsetof(BSFaceGenAnimationData, dead) == 0x21A, "BSFaceGenAnimationData::dead offset");
static_assert(sizeof(BSFaceGenAnimationData) == 0x230, "BSFaceGenAnimationData size");
