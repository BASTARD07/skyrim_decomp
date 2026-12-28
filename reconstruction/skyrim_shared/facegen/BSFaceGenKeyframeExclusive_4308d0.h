// Source exposure: mixed (community declarations; CrashLogger PDB names; run-time type information; the New Vegas sibling, for one name; the pinned image listing; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenKeyframe, BSFaceGenKeyframe::type, Unk_01, Unk_03 to Unk_0D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSFaceGenKeyframe::timer: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFaceGenKeyframeExclusive: EXE_RTTI
// BSFaceGenKeyframe::GetType, BSFaceGenKeyframe::SetTimer, BSFaceGenKeyframeExclusive::kNoEntry, Function4324d0, Function432570, Function4324b0, Function432550, Function4308d0, Function4322e0, field10, unk11, field14, a_first, a_second, a_blend, a_type, a_time, a_entry, a_value, a_list, a_keyframe, kAllocContext: GUESS(low)
// BSFaceGenKeyframe::BlendWith: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// From the included headers, labelled there: BSTArray (bscore/BSTArray_3c39c0.h); MemoryContextScope (bscore/MemoryContextScope.h); operator new (bscore/MemoryManager_63b950.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3c39c0.h"
#include "bscore/MemoryContextScope.h"
#include "bscore/MemoryManager_63b950.h"

// The slots as in BSFaceGenKeyframeExclusive_430b50.h, which has neither the constructors nor the compared function.
class BSFaceGenKeyframe
{
public:
    explicit BSFaceGenKeyframe(std::uint32_t a_type) : type(a_type), timer(0.0f) {}

    virtual ~BSFaceGenKeyframe();  // 00
    virtual void         Unk_01() = 0;  // 01
    virtual bool         BlendWith(BSFaceGenKeyframe* a_first, BSFaceGenKeyframe* a_second, float a_blend) = 0;  // 02
    virtual void         Unk_03() = 0;  // 03
    virtual void         Unk_04() = 0;  // 04
    virtual void         Unk_05() = 0;  // 05
    virtual void         Unk_06() = 0;  // 06
    virtual void         Unk_07() = 0;  // 07
    virtual void         Unk_08() = 0;  // 08
    virtual void         Unk_09() = 0;  // 09
    virtual void         Unk_0A() = 0;  // 0A
    virtual void         Unk_0B() = 0;  // 0B
    virtual void         Unk_0C();         // 0C
    virtual std::uint8_t Unk_0D() const;   // 0D

    // The kind of keyframe.
    std::uint32_t GetType() const { return type; }

    // Stores the time when it is another one.
    void SetTimer(float a_time)
    {
        if (a_time != timer) {
            timer = a_time;
        }
    }

    std::uint32_t type;   // 08
    float         timer;  // 0C
};
static_assert(sizeof(BSFaceGenKeyframe) == 0x10, "BSFaceGenKeyframe size");

// A keyframe with one active entry at most: its number and its strength.
class BSFaceGenKeyframeExclusive : public BSFaceGenKeyframe
{
public:
    // guess: the number that stands for no entry
    static constexpr std::int8_t kNoEntry = -1;

    explicit BSFaceGenKeyframeExclusive(std::uint32_t a_type) : BSFaceGenKeyframe(a_type) {}

    ~BSFaceGenKeyframeExclusive() override;  // 00
    void Unk_01() override;                  // 01
    bool BlendWith(BSFaceGenKeyframe* a_first, BSFaceGenKeyframe* a_second, float a_blend) override;  // 02
    void Unk_03() override;                  // 03
    void Unk_04() override;                  // 04
    void Unk_05() override;                  // 05
    void Unk_06() override;                  // 06
    void Unk_07() override;                  // 07
    void Unk_08() override;                  // 08
    void Unk_09() override;                  // 09
    void Unk_0A() override;                  // 0A
    void Unk_0B() override;                  // 0B
    std::uint8_t Unk_0D() const override;    // 0D
    virtual std::int8_t Function4324d0() const;               // 0E
    virtual void        Function432570(std::int8_t a_entry);  // 0F
    virtual float       Function4324b0() const;               // 10
    virtual bool        Function432550(float a_value);        // 11

    bool Function4308d0(BSTArray<BSFaceGenKeyframeExclusive*>& a_list);  // compared: 0x4308d0

    std::int8_t  field10;   // 10
    std::uint8_t unk11[3];  // 11
    float        field14;   // 14
};
static_assert(sizeof(BSFaceGenKeyframeExclusive) == 0x18, "BSFaceGenKeyframeExclusive size");

void Function4322e0(BSTArray<BSFaceGenKeyframeExclusive*>& a_list, BSFaceGenKeyframeExclusive* a_keyframe);  // callee at 0x4322e0
