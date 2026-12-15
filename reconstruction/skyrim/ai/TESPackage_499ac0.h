// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: TESPackage, data and TESPackageData declared after CommonLibSSE-NG; the package data classes and the bodies are original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESPackage, TESPackageData, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESUseWeaponPackageData, TESEscortPackageData: EXE_RTTI
// TESPatrolPackageData: CRASHLOGGER_PDB(59818@2026.10.24)
// TESPackage::Function499ac0, TESPackage::Function499b30, TESPackage::Function499ba0: GUESS(low)
// unknown08, unknown20, unknown38, byteCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "bscore/MemoryManager.h"
#include "declarations/TESForm.h"

// Partial view: only the virtual destructor is declared, to give the class its vtable pointer.
// The class has no operator delete: the image's cleanup after a throwing constructor calls the
// global sized one.
class TESPackageData
{
public:
    static void* operator new(std::size_t byteCount)
    {
        return MemoryManager::Instance().Allocate(byteCount, 0, false);
    }

    virtual ~TESPackageData();  // 00
};

class TESUseWeaponPackageData : public TESPackageData
{
public:
    TESUseWeaponPackageData();

    std::uint8_t unknown08[0x30];  // 08
};
static_assert(sizeof(TESUseWeaponPackageData) == 0x38, "TESUseWeaponPackageData size");

class TESPatrolPackageData : public TESPackageData
{
public:
    TESPatrolPackageData();

    std::uint8_t unknown08[0x8];  // 08
};
static_assert(sizeof(TESPatrolPackageData) == 0x10, "TESPatrolPackageData size");

class TESEscortPackageData : public TESPackageData
{
public:
    TESEscortPackageData();

    std::uint8_t unknown08[0x10];  // 08
};
static_assert(sizeof(TESEscortPackageData) == 0x18, "TESEscortPackageData size");

class TESPackage : public TESForm
{
public:
    TESPackageData* Function499ac0();
    TESPackageData* Function499b30();
    TESPackageData* Function499ba0();

    std::uint8_t unknown20[0x10];  // 20
    TESPackageData* data;          // 30
    std::uint8_t unknown38[0xA8];  // 38
};
static_assert(offsetof(TESPackage, data) == 0x30, "package data offset");
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");
