// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling decompilation code; the pinned image listing; the included bscore/BSTArray_301750.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing, except the adapted body named below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_a_o2.cpp:79 (CC0-1.0; GetArraySize)
// Adapted bodies: GetArraySize is treated as adapted; the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0) has a body of the same shape.
// 0x1dda10 TESActorBaseData::SaveGame
// BSTArray, operator[], _size: from bscore/BSTArray_301750.h, labelled there
// TESActorBaseData, ACTOR_BASE_DATA, actorData, factions, FACTION_RANK, faction, rank, TESForm, TESFaction, BGSSaveFormBuffer, BGSSaveGameBuffer, SaveDataEndian, unk18, a_data, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetArraySize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the size is a parameter of its own here
// SaveForm, WriteCount639cd0, GetChangedFlags, HasFlagBit, unk00, unk28, a_elemSize, a_flags, a_form, a_count, a_array, a_bit, kActorBaseDataBit, kFactionsBit, TESActorBaseData::SaveGame, changedFlags, a_buf, count, entry, i, unk08, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_301750.h"

class TESForm;

class BGSSaveGameBuffer
{
public:
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_elemSize, std::uint32_t a_flags);  // callee at 0x639f00
    void SaveForm(TESForm* a_form, std::uint32_t a_flags);                                                           // callee at 0x639b00
    void WriteCount639cd0(std::uint32_t a_count);                                                                    // callee at 0x639cd0

    std::uint8_t unk00[0x18];  // 00
};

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

    void SaveGame(BGSSaveFormBuffer* a_buf);  // compared: 0x1dda10

    ACTOR_BASE_DATA        actorData;    // 08
    std::uint8_t           unk20[0x20];  // 20
    BSTArray<FACTION_RANK> factions;     // 40
};

// Tests one bit of a flag word.
inline bool HasFlagBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// The size of an array reached through a pointer that may be null.
template <class T>
inline std::uint32_t GetArraySize(const T* a_array, const std::uint32_t& a_size)
{
    // NOTE: original tests the pointer to the array, although the one call passes a member.
    return a_array ? a_size : 0;
}
