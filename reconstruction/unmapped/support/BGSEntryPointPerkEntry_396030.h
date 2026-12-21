// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BGSEntryPointPerkEntry, BGSEntryPointPerkEntry::~BGSEntryPointPerkEntry, BGSEntryPointPerkEntry::functionData, BGSEntryPointPerkEntry::conditions, BGSEntryPointPerkEntry::perk, BGSPerkEntry, BGSEntryPointFunctionData, BGSPerk: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSPerkEntry::unk08, PerkEntryCondition, PerkEntryCondition::head, BGSEntryPointPerkEntry::entryPoint, BGSEntryPointPerkEntry::function, BGSEntryPointPerkEntry::numConditions: GUESS(low)
// Note: CrashLogger PDB labels 0x396030 BGSEntryPointPerkEntry::ctor, but the function is the destructor BGSEntryPointPerkEntry::~BGSEntryPointPerkEntry.
#pragma once

#include <cstddef>
#include <cstdint>

class BGSPerk;

class BGSPerkEntry
{
public:
    virtual ~BGSPerkEntry() {}

    std::uint8_t unk08[0x08];  // 08
};
static_assert(sizeof(BGSPerkEntry) == 0x10, "BGSPerkEntry size");

class BGSEntryPointFunctionData
{
public:
    virtual ~BGSEntryPointFunctionData();
};
static_assert(sizeof(BGSEntryPointFunctionData) == 0x08, "BGSEntryPointFunctionData size");

class PerkEntryCondition
{
public:
    ~PerkEntryCondition();

    void* head;  // 00
};
static_assert(sizeof(PerkEntryCondition) == 0x08, "PerkEntryCondition size");

class BGSEntryPointPerkEntry : public BGSPerkEntry
{
public:
    ~BGSEntryPointPerkEntry() override;

    std::uint8_t entryPoint;                   // 10
    std::uint8_t function;                     // 11
    std::uint8_t numConditions;                // 12
    BGSEntryPointFunctionData* functionData;   // 18
    PerkEntryCondition* conditions;            // 20
    BGSPerk* perk;                             // 28
};
static_assert(offsetof(BGSEntryPointPerkEntry, entryPoint) == 0x10, "BGSEntryPointPerkEntry::entryPoint offset");
static_assert(offsetof(BGSEntryPointPerkEntry, functionData) == 0x18, "BGSEntryPointPerkEntry::functionData offset");
static_assert(offsetof(BGSEntryPointPerkEntry, conditions) == 0x20, "BGSEntryPointPerkEntry::conditions offset");
static_assert(sizeof(BGSEntryPointPerkEntry) == 0x30, "BGSEntryPointPerkEntry size");
