// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// BGSEntryPointPerkEntry: EXE_RTTI
// BGSEntryPointPerkEntry::ReleaseRefs_140337860, BGSEntryPointPerkEntry::entryPoint, BGSEntryPointPerkEntry::function, BGSEntryPointPerkEntry::numArgs, BGSEntryPointPerkEntry::functionData, BGSEntryPointPerkEntry::conditions: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSEntryPointFunctionData, TESCondition: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// TESCondition::first: GUESS(low); eight byte element storage observed in listing
// BGSEntryPointPerkEntry::unk08, BGSEntryPointPerkEntry::unk13, BGSEntryPointPerkEntry::unk14, BGSEntryPointPerkEntry::perk: GUESS(low); untouched storage around the members the listing reads
#pragma once

#include <cstddef>
#include <cstdint>

void operator delete[](void* a_ptr, std::uint64_t a_size) noexcept;

struct TESCondition
{
    ~TESCondition();

    void* first;
};
static_assert(sizeof(TESCondition) == 0x8, "TESCondition size");

class BGSEntryPointFunctionData
{
public:
    virtual ~BGSEntryPointFunctionData();  // 00
};

class BGSEntryPointPerkEntry
{
public:
    virtual void ReleaseRefs_140337860();  // compared: 0x396350

    std::uint8_t               unk08[0x8];       // 08
    std::uint8_t               entryPoint;      // 10
    std::uint8_t               function;        // 11
    std::uint8_t               numArgs;         // 12
    std::uint8_t               unk13;           // 13
    std::uint32_t              unk14;           // 14
    BGSEntryPointFunctionData* functionData;    // 18
    TESCondition*              conditions;      // 20
    void*                      perk;            // 28
};
static_assert(sizeof(BGSEntryPointPerkEntry) == 0x30, "BGSEntryPointPerkEntry size");
static_assert(offsetof(BGSEntryPointPerkEntry, entryPoint) == 0x10, "entryPoint offset");
static_assert(offsetof(BGSEntryPointPerkEntry, numArgs) == 0x12, "numArgs offset");
static_assert(offsetof(BGSEntryPointPerkEntry, functionData) == 0x18, "functionData offset");
static_assert(offsetof(BGSEntryPointPerkEntry, conditions) == 0x20, "conditions offset");
