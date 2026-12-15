// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSEntryPointPerkEntry, BGSEntryPointPerkEntry::~BGSEntryPointPerkEntry, BGSEntryPointPerkEntry::EntryData, EntryData::entryPoint, EntryData::function, EntryData::numArgs, EntryData::unk3, EntryData::unk4, BGSEntryPointPerkEntry::entryData, BGSEntryPointPerkEntry::functionData, BGSEntryPointPerkEntry::conditions, BGSEntryPointPerkEntry::perk: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSPerkEntry, BGSPerkEntry::~BGSPerkEntry, BGSPerkEntry::Header, Header::rank, Header::priority, Header::unk2, Header::unk4, BGSPerkEntry::header, BGSEntryPointFunctionData, BGSEntryPointFunctionData::~BGSEntryPointFunctionData, BGSPerk, TESCondition, TESCondition::~TESCondition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCondition::head: GUESS(low); the conditions are a SimpleArray in the community header, reduced here to the element pointer that array delete frees
#pragma once

#include <cstdint>

class TESCondition
{
public:
    ~TESCondition();  // out of line

    void* head;  // 00
};

class BGSEntryPointFunctionData
{
public:
    virtual ~BGSEntryPointFunctionData();  // 00
};

class BGSPerk;

class BGSPerkEntry
{
public:
    struct Header
    {
        std::uint8_t rank;      // 0
        std::uint8_t priority;  // 1
        std::uint16_t unk2;     // 2
        std::uint32_t unk4;     // 4
    };

    virtual ~BGSPerkEntry() {}  // 00

    Header header;  // 08
};

class BGSEntryPointPerkEntry : public BGSPerkEntry
{
public:
    struct EntryData
    {
        std::uint8_t entryPoint;  // 0
        std::uint8_t function;    // 1
        std::uint8_t numArgs;     // 2
        std::uint8_t unk3;        // 3
        std::uint32_t unk4;       // 4
    };

    ~BGSEntryPointPerkEntry() override;

    EntryData entryData;                      // 10
    BGSEntryPointFunctionData* functionData;  // 18
    TESCondition* conditions;                 // 20
    BGSPerk* perk;                            // 28
};
static_assert(sizeof(BGSEntryPointPerkEntry) == 0x30, "BGSEntryPointPerkEntry size");
