// Source exposure: mixed (the pinned image listing; type information of the image; declarations of bscore/AutoMemContext.h, labelled there; CrashLogger PDB names; community headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// ActorPackageData, EscortActorPackageData, SandBoxActorPackageData, PatrolActorPackageData: CRASHLOGGER_PDB(59818@2026.10.24)
// GuardActorPackageData, UseWeaponActorPackageData, CustomActorPackageData: CRASHLOGGER_PDB(59818@2026.10.24)
// kNone, kEscort, kSandbox, kPatrol, kGuard, kUseWeapon, kPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); values of PACKAGE_PROCEDURE_TYPE, include/RE/T/TESPackage.h
// Function6e1210, PackageType6e1210, kTypeCount, unk08, a_type, a_parent: GUESS(low)
// a_pointer, a_size, data: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// Only the sizes and the constructors are known here; the members stand in the units of the classes.
class ActorPackageData
{
public:
    virtual ~ActorPackageData();

    static void* operator new(std::size_t a_size);                      // compared callee: 0x10b9f0
    static void  operator delete(void* a_pointer, std::size_t a_size);  // callee at 0x15a743c
};

class EscortActorPackageData : public ActorPackageData
{
public:
    EscortActorPackageData();  // compared callee: 0x7b9460
    ~EscortActorPackageData() override;

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(EscortActorPackageData) == 0x30, "the size the function allocates");

class SandBoxActorPackageData : public ActorPackageData
{
public:
    SandBoxActorPackageData();  // compared callee: 0x7bd510
    ~SandBoxActorPackageData() override;

    std::uint8_t unk08[0x70];  // 08
};
static_assert(sizeof(SandBoxActorPackageData) == 0x78, "the size the function allocates");

class PatrolActorPackageData : public ActorPackageData
{
public:
    PatrolActorPackageData();  // compared callee: 0x7bc0f0
    ~PatrolActorPackageData() override;

    std::uint8_t unk08[0x38];  // 08
};
static_assert(sizeof(PatrolActorPackageData) == 0x40, "the size the function allocates");

class GuardActorPackageData : public ActorPackageData
{
public:
    GuardActorPackageData();  // compared callee: 0x7bbb50
    ~GuardActorPackageData() override;

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(GuardActorPackageData) == 0x38, "the size the function allocates");

class UseWeaponActorPackageData : public ActorPackageData
{
public:
    UseWeaponActorPackageData();  // compared callee: 0x4a2100
    ~UseWeaponActorPackageData() override;

    std::uint8_t unk08[0x8];  // 08
};
static_assert(sizeof(UseWeaponActorPackageData) == 0x10, "the size the function allocates");

class CustomActorPackageData : public ActorPackageData
{
public:
    explicit CustomActorPackageData(void* a_parent);  // compared callee: 0x7b8810
    ~CustomActorPackageData() override;

    std::uint8_t unk08[0x20];  // 08
};
static_assert(sizeof(CustomActorPackageData) == 0x28, "the size the function allocates");

// The package types this function has a class for, and the two values that stand for no type.
enum class PackageType6e1210 : std::int32_t
{
    kNone = -1,
    kEscort = 2,
    kSandbox = 12,
    kPatrol = 13,
    kGuard = 14,
    kUseWeapon = 16,
    kPackage = 18,
    kTypeCount = 44  // guess: the number of types
};

ActorPackageData* Function6e1210(PackageType6e1210 a_type);
