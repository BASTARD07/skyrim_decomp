// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESPackageData, TESPackageData::~TESPackageData, TESPackageData::Copy, TESPackageData::Compare, TESPackageData::InitItem, TESPackageData::SaveGame, TESPackageData::LoadGame, a_package, a_form, a_buf: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the virtual slots 0x0 to 0x5 (RE/T/TESPackageData.h)
// TESForm, BGSSaveFormBuffer, BGSLoadFormBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declarations
// TESFollowPackageData: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a TESPackageData subclass, the target of the runtime cast; only the members the compared code uses are declared
// TESFollowPackageData::Compare: CRASHLOGGER_PDB(59818@2026.10.24); the override of slot 0x2, which is Compare in CommonLibSSE-NG
// TESFollowPackageData::location, TESFollowPackageData::distance, other: GUESS(low); a pointer at 0x8 and a float at 0x10
// PackageLocation: STANDIN GUESS(low); the object at 0x8 has a type byte at 0x8 like CommonLibSSE-NG's PackageLocation, which is the guess behind the name
// PackageLocation::Function4a39f0, a_other: GUESS(low); compares two such objects and returns a bool
#pragma once

#include "TESPackageData_7bbaf0.h"

#include <cstddef>
#include <cstdint>

class PackageLocation
{
public:
    bool Function4a39f0(const PackageLocation* a_other) const;  // compared callee: 0x4a39f0
};

class TESFollowPackageData : public TESPackageData
{
public:
    bool Compare(TESPackageData* a_package) override;  // 02, compared: 0x4a0e50

    PackageLocation* location;  // 08
    float            distance;  // 10
};
static_assert(offsetof(TESFollowPackageData, location) == 0x8, "TESFollowPackageData::location offset");
static_assert(offsetof(TESFollowPackageData, distance) == 0x10, "TESFollowPackageData::distance offset");
