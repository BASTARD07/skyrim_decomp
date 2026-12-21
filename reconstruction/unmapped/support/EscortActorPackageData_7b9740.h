// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// EscortActorPackageData, TESForm, TESPackage: CRASHLOGGER_PDB(59818@2026.10.24)
// EscortRefObject, EscortRefObject::unk00, EscortRefObject::flags, EscortLoadBuffer, EscortLoadBuffer::ReadFormID, EscortLoadBuffer::unk00, EscortLoadBuffer::refStorage, ReadLoadedRef, TESPackage::GetEscortPackageData, LookupFormByID, CreateEscortRefHandle, g_invalidEscortHandle, EscortActorPackageData::unk00, EscortActorPackageData::targetHandle, EscortActorPackageData::unk0C, EscortActorPackageData::package, EscortActorPackageData::packageData, EscortActorPackageData::LoadGame, a_buf: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();
};

class TESPackage : public TESForm
{
public:
    void* GetEscortPackageData();
};

struct EscortRefObject
{
    std::uint8_t unk00[0x28];  // 00
    std::uint32_t flags;       // 28
};
static_assert(offsetof(EscortRefObject, flags) == 0x28, "EscortRefObject::flags offset");

struct EscortLoadBuffer
{
    void ReadFormID(std::uint32_t* a_out);

    std::uint8_t unk00[0x28];   // 00
    std::uint64_t refStorage;   // 28
};
static_assert(offsetof(EscortLoadBuffer, refStorage) == 0x28, "EscortLoadBuffer::refStorage offset");

TESForm* LookupFormByID(std::uint32_t a_formID);
EscortRefObject* ReadLoadedRef(void* a_refStorage);
void CreateEscortRefHandle(std::uint32_t* a_outHandle, EscortRefObject* a_ref);
extern std::uint32_t g_invalidEscortHandle;

class EscortActorPackageData
{
public:
    void LoadGame(EscortLoadBuffer* a_buf);

    std::uint8_t unk00[0x08];    // 00
    std::uint32_t targetHandle;  // 08
    std::uint32_t unk0C;         // 0C
    TESPackage* package;         // 10
    void* packageData;           // 18
};
static_assert(offsetof(EscortActorPackageData, targetHandle) == 0x08, "EscortActorPackageData::targetHandle offset");
static_assert(offsetof(EscortActorPackageData, package) == 0x10, "EscortActorPackageData::package offset");
static_assert(offsetof(EscortActorPackageData, packageData) == 0x18, "EscortActorPackageData::packageData offset");
