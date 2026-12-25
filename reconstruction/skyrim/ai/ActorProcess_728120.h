// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body; layouts, offsets and calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_9_f4.cpp:87
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_9_f4.cpp:63 for AIPerkData::operator new (operatornew in the origin check)
// Adapted bodies: AIPerkData::operator new, from the cited sibling (CC0-1.0)
// ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24); the community headers and the sibling call this class AIProcess
// AIProcess::AddPerkEntry, BGSEntryPointPerkEntry::GetEntryPoint: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSPerkEntry, BGSPerkEntry::CheckConditionFilters, BGSPerkEntry::GetFunction, BGSPerkEntry::GetFunctionData, BGSPerkEntry::~BGSPerkEntry, BGSPerkEntry::GetType, BGSPerkEntry::header, BGSPerkEntry::Header, rank, priority, unk2, unk4, PERK_ENTRY_TYPE, kQuest, kAbility, kEntryPoint: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSEntryPointPerkEntry, BGSEntryPointPerkEntry::EntryData, BGSEntryPointPerkEntry::entryData, entryPoint, function, numArgs, unk3, a_numArgs, a_args: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); entryPoint and function are plain bytes here
// AIPerkData, AIPerkData::perkEntryArrays, MiddleHighProcessData, MiddleHighProcessData::perkData, AIProcess::middleHigh: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PerkEntryArray, PerkEntryArray::PerkEntryArray, PerkEntryArray::~PerkEntryArray, kEntryPointCount, CompareOrder, a_lhs, a_rhs, a_entry, a_size, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "unmapped/support/FreeFunction_397db0.h"

enum class PERK_ENTRY_TYPE
{
    kQuest = 0,
    kAbility = 1,
    kEntryPoint = 2
};

class BGSPerkEntry
{
public:
    struct Header
    {
        std::uint8_t  rank;      // 0
        std::uint8_t  priority;  // 1
        std::uint16_t unk2;      // 2
        std::uint32_t unk4;      // 4
    };

    virtual bool            CheckConditionFilters(std::uint32_t a_numArgs, void* a_args);  // 00
    virtual std::uint8_t    GetFunction();                                                 // 01
    virtual void*           GetFunctionData() const;                                       // 02
    virtual ~BGSPerkEntry();                                                               // 03
    virtual PERK_ENTRY_TYPE GetType() const = 0;                                           // 04

    Header header;  // 08
};
static_assert(sizeof(BGSPerkEntry) == 0x10, "BGSPerkEntry size");

class BGSEntryPointPerkEntry : public BGSPerkEntry
{
public:
    struct EntryData
    {
        std::uint8_t  entryPoint;  // 0
        std::uint8_t  function;    // 1
        std::uint8_t  numArgs;     // 2
        std::uint8_t  unk3;        // 3
        std::uint32_t unk4;        // 4
    };

    // The entry point this perk entry changes.
    std::uint8_t GetEntryPoint() const { return entryData.entryPoint; }

    EntryData entryData;  // 10
};
static_assert(offsetof(BGSEntryPointPerkEntry, entryData) == 0x10, "entryData offset");

// Orders two perk entries for a sorted list.
int CompareOrder(BGSPerkEntry* a_lhs, BGSPerkEntry* a_rhs);  // callee at 0x397600

// The perk entries of one entry point, kept in order.
class PerkEntryArray : public BSTArray<BGSPerkEntry*>
{
public:
    PerkEntryArray();   // callee at 0x734cc0
    ~PerkEntryArray();  // callee at 0x734db0
};
static_assert(sizeof(PerkEntryArray) == 0x18, "PerkEntryArray size");

struct AIPerkData
{
    static constexpr std::uint8_t kEntryPointCount = 0x5C;

    // The engine heap; the caller tests the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    PerkEntryArray perkEntryArrays[kEntryPointCount];  // 000
};
static_assert(sizeof(AIPerkData) == 0x8A0, "AIPerkData size");

struct MiddleHighProcessData
{
    std::uint8_t unk00[0x288];   // 000
    AIPerkData*  perkData;       // 288
};
static_assert(offsetof(MiddleHighProcessData, perkData) == 0x288, "perkData offset");

class ActorProcess
{
public:
    void AddPerkEntry(BGSPerkEntry* a_entry);  // compared: 0x728120

    std::uint64_t          unk00;       // 00
    MiddleHighProcessData* middleHigh;  // 08
};
static_assert(offsetof(ActorProcess, middleHigh) == 0x8, "middleHigh offset");
