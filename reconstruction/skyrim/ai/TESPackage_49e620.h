// Source exposure: mixed (pinned image listing, the image's run-time type information, community declarations, CrashLogger PDB names and the public Fallout 4 sibling decompilation).
// Code origin: from the pinned image listing; the choice of the location follows the merged skyrim/ai/TESPackage_49e750 (GetLocationRadius)
// Adapted bodies: TESPackage::GetDataLocation, from TESPackage::GetLocationRadius in the merged skyrim/ai/TESPackage_49e750
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESPackage, TESPackageData, PackageLocation: STANDIN EXE_RTTI; partial views
// TESPackage::packData, TESPackage::data, TESPackage::packLoc, PACKAGE_DATA::packFlags, PACKAGE_DATA::packType, PACKAGE_PROCEDURE_TYPE, kFollow, kEscort, kEat, kUseItemAt, kAmbush, kDialogue, kUseWeapon, kInGameDialogue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the functions the compared code calls are declared
// PACKAGE_DATA: CRASHLOGGER_PDB(59818@2026.10.24)
// TESPackage::Function49e620, TESPackage::GetDataLocation, TESPackage::Function49a4b0, PackageLocation::Function4a4c30, TESObjectREFR::Function2ffa40, TESObjectREFR::Function2eeba0, PackageDataLocationAt08, PackageDataLocationAt10, PackageDataLocationAt18: GUESS(low)
// location, unknown00, unknown05, unknown08, unknown10, unknown2C, a_context, a_useData, distance, reference, dataBlock, type, kFurnitureDistance, g_defaultDistance20a0280: GUESS(low)
// TESPackage::GetPackageRadiusActorToLocation, PackageLocation::GetRadius, PackageLocation::GetLocType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectREFR::formType, Actor, TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Actor::GetSitSleepState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there it belongs to ActorState
// Actor::actorState1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::AsActor, TESObjectREFR::kActorCharacterForm, TESObjectREFR::baseObject, Actor::kSitSleepShift, Actor::kSitSleepMask, g_markerBase31df268, g_markerBase31df270: GUESS(low)
// TESObjectREFR::unk00, TESObjectREFR::unk1B, Actor::unk48: GUESS(low); not used here
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_e_o2.cpp:300-339 is the same function of a later game, TESPackage::GetPackageRadiusActorToLocation (read while drafting; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class TESBoundObject;

// Partial view.
class TESObjectREFR
{
public:
    static constexpr std::uint8_t kActorCharacterForm = 0x3E;

    // This reference as an actor, or null.
    Actor* AsActor();

    bool Function2ffa40() const;  // compared callee: 0x2ffa40

    // The merged Character_2eeba0.h puts this on Character; it only reads the reference's base object, and the caller
    // here has a plain reference.
    float Function2eeba0();  // compared callee: 0x2eeba0

    std::uint8_t    unk00[0x1A];  // 00
    std::uint8_t    formType;     // 1A
    std::uint8_t    unk1B[0x25];  // 1B
    TESBoundObject* baseObject;   // 40
};

static_assert(offsetof(TESObjectREFR, formType) == 0x1A, "TESObjectREFR::formType offset");
static_assert(offsetof(TESObjectREFR, baseObject) == 0x40, "TESObjectREFR::baseObject offset");

// Partial view.
class Actor : public TESObjectREFR
{
public:
    static constexpr std::uint32_t kSitSleepShift = 14;
    static constexpr std::uint32_t kSitSleepMask = 0xF;

    std::uint32_t GetSitSleepState() const { return (actorState1 >> kSitSleepShift) & kSitSleepMask; }

    std::uint8_t  unk48[0x80];  // 48
    std::uint32_t actorState1;  // C8
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");

inline Actor* TESObjectREFR::AsActor()
{
    return formType == kActorCharacterForm ? static_cast<Actor*>(this) : nullptr;
}

class PackageLocation
{
public:
    std::uint32_t GetRadius();   // callee at 0x4a55e0
    std::int32_t  GetLocType();  // callee at 0x4a3480

    // The merged TESPackage_49a450.h leaves the parameter out; the image passes the caller's context on.
    TESObjectREFR* Function4a4c30(const void* a_context);  // callee at 0x4a4c30
};

class TESPackageData
{
public:
    virtual ~TESPackageData();
};

// Package data blocks that carry a location, each with the pointer at its own offset.
class PackageDataLocationAt08 : public TESPackageData
{
public:
    PackageLocation* location;  // 08
};

class PackageDataLocationAt10 : public TESPackageData
{
public:
    void* unknown08;            // 08
    PackageLocation* location;  // 10
};

class PackageDataLocationAt18 : public TESPackageData
{
public:
    void* unknown08;            // 08
    void* unknown10;            // 10
    PackageLocation* location;  // 18
};

enum class PACKAGE_PROCEDURE_TYPE : std::uint8_t
{
    kFollow = 1,
    kEscort = 2,
    kEat = 3,
    kUseItemAt = 8,
    kAmbush = 9,
    kDialogue = 15,
    kUseWeapon = 16,
    kInGameDialogue = 28
};

struct PACKAGE_DATA
{
    std::uint32_t packFlags;          // 00
    PACKAGE_PROCEDURE_TYPE packType;  // 04
    std::uint8_t unknown05[7];        // 05
};
static_assert(sizeof(PACKAGE_DATA) == 0xC, "package data header size");

// The merged TESPackage_49e750.h leaves the pointer at 0x38 out, and TESPackage_49a450.h leaves the package data out.
class TESPackage
{
public:
    float GetPackageRadiusActorToLocation(Actor* a_actor, bool a_secondLocation);  // compared: 0x49e290
    float Function49e620(const void* a_context, bool a_useData);  // compared: 0x49e620
    std::uint32_t Function49a4b0(const void* a_context) const;    // callee at 0x49a4b0

    // Picks the location the package data block keeps for this package type; null when there is none. One test for each type, as in
    // the merged GetLocationRadius: each type presumably has its own data class, and five of them keep the pointer at the same offset.
    PackageLocation* GetDataLocation() const
    {
        if (TESPackageData* const dataBlock = data) {
            const PACKAGE_PROCEDURE_TYPE type = packData.packType;
            if (type == PACKAGE_PROCEDURE_TYPE::kDialogue || type == PACKAGE_PROCEDURE_TYPE::kInGameDialogue) {
                return static_cast<PackageDataLocationAt18*>(dataBlock)->location;
            } else if (type == PACKAGE_PROCEDURE_TYPE::kEat) {
                return static_cast<PackageDataLocationAt08*>(dataBlock)->location;
            } else if (type == PACKAGE_PROCEDURE_TYPE::kEscort) {
                return static_cast<PackageDataLocationAt08*>(dataBlock)->location;
            } else if (type == PACKAGE_PROCEDURE_TYPE::kAmbush) {
                return static_cast<PackageDataLocationAt08*>(dataBlock)->location;
            } else if (type == PACKAGE_PROCEDURE_TYPE::kUseItemAt) {
                return static_cast<PackageDataLocationAt08*>(dataBlock)->location;
            } else if (type == PACKAGE_PROCEDURE_TYPE::kFollow) {
                return static_cast<PackageDataLocationAt08*>(dataBlock)->location;
            } else if (type == PACKAGE_PROCEDURE_TYPE::kUseWeapon) {
                return static_cast<PackageDataLocationAt10*>(dataBlock)->location;
            }
        }
        return nullptr;
    }

    std::uint8_t unknown00[0x20];  // 00
    PACKAGE_DATA packData;         // 20
    std::uint32_t unknown2C;       // 2C
    TESPackageData* data;          // 30
    PackageLocation* packLoc;      // 38
};
static_assert(offsetof(TESPackage, packData) == 0x20, "TESPackage::packData offset");
static_assert(offsetof(TESPackage, data) == 0x30, "TESPackage::data offset");
static_assert(offsetof(TESPackage, packLoc) == 0x38, "TESPackage::packLoc offset");

extern const float     g_defaultDistance20a0280;  // 0x20a0280
extern TESBoundObject* g_markerBase31df270;       // 0x31df270
extern TESBoundObject* g_markerBase31df268;       // 0x31df268
