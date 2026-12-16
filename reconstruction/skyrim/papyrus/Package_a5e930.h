// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// papyrus::Package::GetTemplate, TESCustomPackageData, templateParent: CRASHLOGGER_PDB(59818@2026.10.24)
// TESPackage: EXE_RTTI STANDIN; a partial view
// VM: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use
// TESPackage::GetCustomPackageData: GUESS(low); the name reconstruction/bsscript/Script_3361e0.h uses for the same callee
// unk00, a_vm, a_stackId, a_self: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESPackage;

class TESCustomPackageData
{
public:
    std::uint8_t unk00[0x30];    // 00
    TESPackage* templateParent;  // 30
};
static_assert(offsetof(TESCustomPackageData, templateParent) == 0x30, "templateParent offset");

class TESPackage
{
public:
    TESCustomPackageData* GetCustomPackageData() const;  // callee at 0x499c10
};

class VM;

namespace papyrus
{
    class Package
    {
    public:
        static TESPackage* GetTemplate(VM* a_vm, std::uint32_t a_stackId, TESPackage* a_self);
    };
}
