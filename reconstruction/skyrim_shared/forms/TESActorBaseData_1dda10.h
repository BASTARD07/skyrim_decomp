// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling decompilation code; the pinned image listing; the included bscore/BSTArray_301750.h and skyrim_shared/saveload/BGSSaveGameBuffer.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing, except the adapted body named below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_a_o2.cpp:79 (CC0-1.0; GetArraySize)
// Adapted bodies: GetArraySize is treated as adapted; the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0) has a body of the same shape.
// 0x1dda10 TESActorBaseData::Function1dda10
// BSTArray, operator[], _size: from bscore/BSTArray_301750.h, labelled there
// TESActorBaseData, ACTOR_BASE_DATA, actorData, factions, FACTION_RANK, faction, rank, TESForm, TESFaction, BGSSaveFormBuffer, unk18: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetArraySize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the size is a parameter of its own here
// BGSSaveGameBuffer, BGSSaveGameBuffer::SaveVariable: from skyrim_shared/saveload/BGSSaveGameBuffer.h, labelled there
// BGSSaveGameBuffer::SaveDataEndian, ::SaveForm: CRASHLOGGER_PDB(59818@2026.10.24)
// GetChangedFlags, HasFlagBit, unk20, a_flags, a_bit, kActorBaseDataBit, kFactionsBit, TESActorBaseData::Function1dda10, changedFlags, a_buf, count, entry, i, unk00, unk08, a_array, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_301750.h"
#include "skyrim_shared/saveload/BGSSaveGameBuffer.h"

class TESForm;

// Packed as CommonLibSSE-NG declares ACTOR_BASE_DATA: the function saves sizeof(ACTOR_BASE_DATA) bytes of it in one call.
#pragma pack(push, 1)
class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
public:
    std::uint32_t GetChangedFlags() const { return changedFlags; }

    std::uint8_t  unk18[3];      // 18
    std::uint32_t changedFlags;  // 1B, unaligned
};
#pragma pack(pop)
static_assert(offsetof(BGSSaveFormBuffer, changedFlags) == 0x1B, "change flags offset");

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};

class TESFaction : public TESForm
{
};

struct FACTION_RANK
{
    TESFaction*  faction;  // 00
    std::int8_t  rank;     // 08
};
static_assert(sizeof(FACTION_RANK) == 0x10, "FACTION_RANK size");

struct ACTOR_BASE_DATA
{
    std::uint8_t unk00[0x18];  // 00
};

class TESActorBaseData
{
public:
    // Bits of the change flags that this part of an actor base saves under.
    static constexpr std::uint32_t kActorBaseDataBit = 1;
    static constexpr std::uint32_t kFactionsBit = 6;

    virtual ~TESActorBaseData();  // 00

    void Function1dda10(BGSSaveFormBuffer* a_buf);  // compared: 0x1dda10

    ACTOR_BASE_DATA        actorData;    // 08
    std::uint8_t           unk20[0x20];  // 20
    BSTArray<FACTION_RANK> factions;     // 40
};

// Tests one bit of a flag word.
inline bool HasFlagBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// The number of entries of an array held through a pointer; no array counts as an empty one. The count is passed on its
// own, so that the helper serves every kind of array. guess: a general helper, which callers that hold the array
// through a pointer use too.
template <class T>
inline std::uint32_t GetArraySize(const T* a_array, const std::uint32_t& a_size)
{
    return a_array ? a_size : 0;
}
