// Source exposure: mixed (the pinned image listing; names from the exe's RTTI and CrashLogger output).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none known. The origin check reports TestBit as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0); that file was not opened while drafting, nothing was adapted from it, and the body was written from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// BGSProcedureFollow: EXE_RTTI
// Character::Function6acc10: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSProcedureFollow::Function46edc0, Character::Function6abc90, FollowContext, FollowTarget, FollowTarget::character, FollowTarget::key, FollowContext::target, FollowOptionEntry, FollowOptionEntry::flags, FollowOptionList, FollowOptionList::Find, BGSProcedureFollow::options, unk*: GUESS(low)
#pragma once

#include <cstdint>

// TestBit: GUESS(low); a flag bit test by bit index, taking the byte by value.
inline bool TestBit(std::uint8_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class Character
{
public:
    bool Function6acc10();
    void Function6abc90();
};

struct FollowTarget
{
    Character*    character;  // 00
    std::uint64_t unk08;      // 08
    std::uint64_t key;        // 10
};

struct FollowContext
{
    FollowTarget* target;  // 00
};

struct FollowOptionEntry
{
    std::uint8_t unk00[8];  // 00
    std::uint8_t flags;     // 08
};

struct FollowOptionList
{
    FollowOptionEntry* Find(std::uint32_t a_kind, std::uint64_t a_key);

    std::uint8_t unk00[0x10];
};

class BGSProcedureFollow
{
public:
    virtual void Unk_00();

    // Calls the character's follow-up when the option entry for the target has bit 1 set.
    void Function46edc0(FollowContext* a_context);  // compared: 0x46edc0

    // 08
    FollowOptionList options;
};
