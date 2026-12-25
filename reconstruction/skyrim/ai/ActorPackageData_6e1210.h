// Source exposure: mixed (the pinned image listing; type information of the image; declarations of bscore/BSTArray.h and skyrim/ai/CustomActorPackageData_7b8cb0.h, labelled there; CrashLogger PDB names; community headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// EscortActorPackageData, SandBoxActorPackageData, PatrolActorPackageData: CRASHLOGGER_PDB(59818@2026.10.24)
// GuardActorPackageData, UseWeaponActorPackageData: CRASHLOGGER_PDB(59818@2026.10.24)
// kNone, kEscort, kSandbox, kPatrol, kGuard, kUseWeapon, kPackage, kUnk44: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); PACKAGE_PROCEDURE_TYPE, include/RE/T/TESPackage.h
// Function6e1210, PackageType6e1210, a_type, data: GUESS(low); the enumeration is ours, only its enumerators come from PACKAGE_PROCEDURE_TYPE
// unk08, unk0C, unk10, unk14, unk18, unk20, unk28, unk30, unk34, unk35, unk38, unk40, unk44, unk48, unk4C: GUESS(low); offsets from the image
// unk50, unk54, unk58, unk5C, unk60, unk64, unk68, unk6C: GUESS(low); offsets from the image
// ActorPackageData, CustomActorPackageData: from skyrim/ai/CustomActorPackageData_7b8cb0.h, labelled there
// BSTArray: from bscore/BSTArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "skyrim/ai/CustomActorPackageData_7b8cb0.h"

// Each class holds the members its constructor writes and the ones other units read.
class EscortActorPackageData : public ActorPackageData
{
public:
    EscortActorPackageData();  // compared callee: 0x7b9460
    ~EscortActorPackageData() override;

    std::uint32_t    unk08;  // 08
    void*            unk10;  // 10
    void*            unk18;  // 18
    std::uint32_t    unk20;  // 20
    void*            unk28;  // 28
};
static_assert(sizeof(EscortActorPackageData) == 0x30, "the size the function allocates");

class SandBoxActorPackageData : public ActorPackageData
{
public:
    SandBoxActorPackageData();  // compared callee: 0x7bd510
    ~SandBoxActorPackageData() override;

    std::uint32_t    unk08;  // 08
    std::int32_t     unk0C;  // 0C
    std::uint32_t    unk10;  // 10
    std::uint32_t    unk14;  // 14
    void*            unk18;  // 18
    std::int32_t     unk20;  // 20
    BSTArray<void*>  unk28;  // 28
    std::uint32_t    unk40;  // 40
    std::uint32_t    unk44;  // 44
    std::uint32_t    unk48;  // 48
    std::uint32_t    unk4C;  // 4C
    std::uint8_t     unk50;  // 50
    std::uint32_t    unk54;  // 54
    std::uint32_t    unk58;  // 58
    std::uint32_t    unk5C;  // 5C
    std::uint32_t    unk60;  // 60
    std::uint32_t    unk64;  // 64
    std::int32_t     unk68;  // 68
    std::uint8_t     unk6C[7];  // 6C
};
static_assert(sizeof(SandBoxActorPackageData) == 0x78, "the size the function allocates");

class PatrolActorPackageData : public ActorPackageData
{
public:
    PatrolActorPackageData();  // compared callee: 0x7bc0f0
    ~PatrolActorPackageData() override;

    std::uint32_t    unk08;  // 08
    std::uint32_t    unk0C;  // 0C
    std::uint32_t    unk10;  // 10
    BSTArray<void*>  unk18;  // 18
    std::uint32_t    unk30;  // 30
    std::uint8_t     unk34;  // 34
    bool             unk35;  // 35
    std::uint32_t    unk38;  // 38
};
static_assert(sizeof(PatrolActorPackageData) == 0x40, "the size the function allocates");

class GuardActorPackageData : public ActorPackageData
{
public:
    GuardActorPackageData();  // compared callee: 0x7bbb50
    ~GuardActorPackageData() override;

    std::uint32_t    unk08;  // 08
    std::uint32_t    unk0C;  // 0C
    std::uint32_t    unk10;  // 10
    float            unk14;  // 14
    std::uint64_t    unk18;  // 18
    std::uint64_t    unk20;  // 20
    std::uint64_t    unk28;  // 28
    bool             unk30;  // 30
};
static_assert(sizeof(GuardActorPackageData) == 0x38, "the size the function allocates");

class UseWeaponActorPackageData : public ActorPackageData
{
public:
    UseWeaponActorPackageData();  // compared callee: 0x4a2100
    ~UseWeaponActorPackageData() override;

    std::uint32_t    unk08;  // 08
};
static_assert(sizeof(UseWeaponActorPackageData) == 0x10, "the size the function allocates");

// The package types this function has a class for, and the two other values its list of cases names.
enum class PackageType6e1210 : std::int32_t
{
    kNone = -1,
    kEscort = 2,
    kSandbox = 12,
    kPatrol = 13,
    kGuard = 14,
    kUseWeapon = 16,
    kPackage = 18,
    kUnk44 = 44
};

ActorPackageData* Function6e1210(PackageType6e1210 a_type);
