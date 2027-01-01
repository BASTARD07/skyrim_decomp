// Source exposure: mixed (community headers; sibling sources through the shared array header; sibling symbol map; CrashLogger PDB names; merged units; run-time type information; the pinned image listing).
// Code origin: declarations follow the community headers and the merged units named below; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenKeyframe, BSFaceGenKeyframe::type, Unk_02 to Unk_0D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFaceGenKeyframe::timer: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFaceGenKeyframeExclusive: EXE_RTTI
// BSFaceGenKeyframe::AddTo, BSFaceGenKeyframeExclusive::AddTo: SYMBOLS(tesv-2013-map); as in the merged BSFaceGenKeyframeMultiple_431520.h; slot 01 in the class table of the image
// Function4324d0, Function432570, Function4324b0, Function432550, field10, field14, unk11, kNoEntry, GetType: GUESS(low); as in the merged BSFaceGenKeyframeExclusive_430b50.h
// SetTimer: GUESS(low); as in the merged BSFaceGenAnimationData_423010.h
// BSFaceGenKeyframe::BSFaceGenKeyframe, BSFaceGenKeyframeExclusive::BSFaceGenKeyframeExclusive, KeyframeArray, kKeyframeContext, kHalf, a_type, a_size, a_timer, a_entry, a_value, a_list, time, first, last, blank, copy, added: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSTArray_675110.h"
#include "../../bscore/MemoryManager.h"

class BSFaceGenKeyframe;

// A list of frames.
using KeyframeArray = BSTArray<BSFaceGenKeyframe*>;

// One frame of a face animation. The result types of the unnamed slots are not known.
class BSFaceGenKeyframe
{
public:
    // Starts a frame of one kind at time zero.
    explicit BSFaceGenKeyframe(std::uint32_t a_type) : type(a_type), timer(0.0f) {}

    virtual ~BSFaceGenKeyframe();                   // 00
    virtual bool AddTo(KeyframeArray& a_list) = 0;  // 01
    virtual void Unk_02();                          // 02
    virtual void Unk_03();                          // 03
    virtual void Unk_04();                          // 04
    virtual void Unk_05();                          // 05
    virtual void Unk_06();                          // 06
    virtual void Unk_07();                          // 07
    virtual void Unk_08();                          // 08
    virtual void Unk_09();                          // 09
    virtual void Unk_0A();                          // 0A
    virtual void Unk_0B();                          // 0B
    virtual void Unk_0C();                          // 0C
    virtual void Unk_0D();                          // 0D

    // The kind of shapes the frame drives.
    std::uint32_t GetType() const { return type; }

    // Moves the frame to another time and tells whether it was at a different one.
    bool SetTimer(float a_timer)
    {
        if (a_timer != timer) {
            timer = a_timer;
            return true;
        }
        return false;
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

    // Frames live on the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Starts a frame of one kind; its entry and strength are set by the caller.
    explicit BSFaceGenKeyframeExclusive(std::uint32_t a_type) : BSFaceGenKeyframe(a_type) {}

    bool AddTo(KeyframeArray& a_list) override;               // 01, compared: 0x4308d0
    virtual std::int8_t Function4324d0() const;               // 0E, at 0x4324d0
    virtual void        Function432570(std::int8_t a_entry);  // 0F, at 0x432570
    virtual float       Function4324b0() const;               // 10, at 0x4324b0
    virtual bool        Function432550(float a_value);        // 11, at 0x432550

    std::int8_t  field10;   // 10
    std::uint8_t unk11[3];  // 11
    float        field14;   // 14

private:
    static constexpr std::uint32_t kKeyframeContext = 0x54;  // the memory context of the new frames
};
static_assert(sizeof(BSFaceGenKeyframeExclusive) == 0x18, "BSFaceGenKeyframeExclusive size");
