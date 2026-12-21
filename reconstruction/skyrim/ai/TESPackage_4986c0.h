// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; sibling symbol file names labelled below; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESPackage, TESDialoguePackageData, TESPackageData: EXE_RTTI
// TESDialoguePackageData, TESDialoguePackageData::TESDialoguePackageData: CRASHLOGGER_PDB(59818@2026.10.24)
// bDoNotControlTarget: SYMBOLS(fo4-pdb)
// TESPackage, TESForm, TESPackage::data, TESPackage::packData, TESPackageData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used here are declared
// TESPackage::SetDoNotControlTarget, PackageHeader, PackageHeader::flags, PackageHeader::type, PackageHeader::unk05, TESForm::unk08, TESDialoguePackageData::unk08, TESDialoguePackageData::unk20, TESDialoguePackageData::unk22, kPackageDialogue, kPackageInGameDialogue, g_memoryGuard369ac98, g_memoryManager369a810, MemoryEnsure0cde810, MemoryAllocate0cde250: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The memory manager singleton, its initialisation guard and its entry points.
extern std::uint32_t g_memoryGuard369ac98;
extern std::uint8_t  g_memoryManager369a810[];
void  MemoryEnsure0cde810(void* a_manager, std::uint32_t* a_guard);
void* MemoryAllocate0cde250(void* a_manager, std::size_t a_size, std::uint32_t a_align, bool a_aligned);

constexpr std::uint8_t kPackageDialogue = 15;
constexpr std::uint8_t kPackageInGameDialogue = 28;

class TESForm
{
public:
    virtual ~TESForm();

    // 08
    std::uint8_t unk08[0x18];
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESPackageData
{
public:
    virtual ~TESPackageData();
};

class TESDialoguePackageData : public TESPackageData
{
public:
    // Class allocations come from the game heap, whose singleton is set up on first use.
    static void* operator new(std::size_t a_size) throw()
    {
        if (g_memoryGuard369ac98 != 2u) {
            MemoryEnsure0cde810(g_memoryManager369a810, &g_memoryGuard369ac98);
        }
        return MemoryAllocate0cde250(g_memoryManager369a810, a_size, 0u, false);
    }

    TESDialoguePackageData();

    // 08
    std::uint8_t unk08[0x18];
    // 20
    std::uint8_t unk20;
    // 21
    bool bDoNotControlTarget;
    // 22
    std::uint8_t unk22[0xE];
};
static_assert(sizeof(TESDialoguePackageData) == 0x30, "TESDialoguePackageData size");
static_assert(offsetof(TESDialoguePackageData, bDoNotControlTarget) == 0x21, "TESDialoguePackageData::bDoNotControlTarget offset");

struct PackageHeader
{
    // 00
    std::uint32_t flags;
    // 04
    std::uint8_t type;
    // 05
    std::uint8_t unk05[0xB];
};
static_assert(sizeof(PackageHeader) == 0x10, "PackageHeader size");

class TESPackage : public TESForm
{
public:
    // Sets the do-not-control-target flag of the dialogue data, creating the data first when the package has none.
    void SetDoNotControlTarget(bool a_value);  // compared: 0x4986c0

    // 20
    PackageHeader packData;
    // 30
    TESPackageData* data;
};
static_assert(offsetof(TESPackage, data) == 0x30, "TESPackage::data offset");
