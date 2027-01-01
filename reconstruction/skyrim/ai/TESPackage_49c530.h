// Source exposure: mixed (the pinned image listing; community declarations; the New Vegas, Fallout 4 and Fallout 3 sibling decompilations; CrashLogger PDB names; merged units).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/package.cpp:2378
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_c_o2.cpp:225 is the same method there (read after the match; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005a0000_o2.cpp:17127 is the same method there (read after the match; nothing was adapted from it; CC0-1.0)
// Adapted bodies: TESPackage::CalculateProcedureType, from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/package.cpp:2378 (CC0-1.0)
// TESPackage, TESPackageData, data, packLoc, packTarg, procedureType, refCount, PACKAGE_PROCEDURE_TYPE, kFind, kFollow, kEscort, kEat, kSleep, kWander, kTravel, kAccompany, kUseItemAt, kAmbush, kFleeNotCombat, kSandbox, kPatrol, kGuard, kDialogue, kUseWeapon, kPackage, kPackageTemplate, kActivate, kAlarm, kFlee, kTrespass, kSpectator, kGetUpFromChairBed, kDoNothing, kInGameDialogue, kSurface, kSearchForAttacker, kAvoidPlayer, kReactToDestroyedObject, kReactToGrenadeOrMine, kStealWarning, kPickPocketWarning, kMovementBlocked, kUnk39, kUnk41, kUnk42, kUnk43: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// packFlags, packType: GUESS(low); PACKAGE_DATA has them under these names in CommonLibSSE-NG
// IAIWorldLocationHandle, IAIWorldLocationHandle::~IAIWorldLocationHandle, IAIWorldLocation, AIWorldLocationContext, AllocateLocation, GetAsPackageLocation, IsRefAtLocation, a_context, a_ref, PackageLocation, PackageLocation::~PackageLocation, kNearLinkedReference, locType, rad, PackageLocation::data, PackageTarget, TESBoundObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// CalculateProcedureType: GUESS(low); the name of the merged TESPackage_680db0.h, which gives it an actor as parameter; the sibling bodies take a reference
// SetPackageType, GetPackageSecondLocation, GetPackType: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// a_linkedRef: GUESS(low); after the parameter name the sibling body declares
// GetObjectReference: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in the merged skyrim_shared/refs/TESObjectREFR_785fe0.h
// GetLocReference: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged AIProcess_6fd710.h
// GetLocType, GetTargType, GetLocObject: GUESS(low); the names in the merged AIProcess_6ed650.h and PackageLocation_4a3d60.h
// GetLocObjectType, GetTargObject, GetTargObjectType, GetTargReference: CRASHLOGGER_PDB(59818@2026.10.24)
// Procedure, kProcedureNone, kProcedureExploreTravel, kProcedureExploreWander, kProcedureExploreActivate, kProcedureExploreAcquire, kProcedureSleep, kProcedureEat, kProcedureFollowWithEscort, kProcedureEscortActor, kProcedureEscortObject, kProcedureDialogue, kProcedureAlarm, kProcedureActivate, kProcedureObserveCombat, kProcedureFlee, kProcedureTrespass, kProcedureGetUp, kProcedureExploreNPC, kProcedureDoNothing, kProcedureExploreAcquireGeneric, kProcedureAccompany, kProcedureUseItemAt, kProcedureAmbush, kProcedureSurface, kProcedureFleeNonCombat, kProcedureSearch, kProcedureSandbox, kProcedurePatrol, kProcedureExplosionReaction, kProcedureGrenadeMineReaction, kProcedureGuard, kProcedureStealWarn, kProcedurePickpocketWarn, kProcedureUseWeapon, kProcedureFollowWithoutEscort, kProcedureMovementBlocked: GUESS(low); after the enumeration in include/PACKAGE_PROCEDURE_TYPE.h of momusdigital/fnv_decomp@2b07cb3e, with the values of this image
// kProcedurePackage, kProcedure21, kProcedure22, kProcedure32, kProcedure47: GUESS(low)
// kActivatorForm, kContainerForm, kDoorForm, kStaticForm, kStaticCollectionForm, kTreeForm, kFloraForm, kFurnitureForm, kNPCForm: GUESS(low); the numbers are those of FormType in CommonLibSSE-NG
// kNearReference, kObjectID, kObjectType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there they are kinds of place
// PackageTarget::Type, kLinkedReference, ObjectType, kActivators, kDoors, kFlora, kFurniture: GUESS(low); after the kinds of place and of object in CommonLibSSE-NG
// a_type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kActors, kObjectType1A, kObjectType1B, a_reference, a_buffer, a_size, a_format, canActivate, isActor, location, message, reference, unk28, unk48: GUESS(low)
// BSsprintf: GUESS(low); as in the merged ProcessLists_219e570.h
// g_invalidPackageFormat18d5670: GUESS(low)
// TESObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/TESObjectREFR_180a90.h"

// The kinds of form this unit asks for that the shared header does not name.
constexpr ENUM_FORM_ID kActivatorForm = static_cast<ENUM_FORM_ID>(FormType::Activator);
constexpr ENUM_FORM_ID kContainerForm = static_cast<ENUM_FORM_ID>(FormType::Container);
constexpr ENUM_FORM_ID kDoorForm = static_cast<ENUM_FORM_ID>(FormType::Door);
constexpr ENUM_FORM_ID kStaticForm = static_cast<ENUM_FORM_ID>(FormType::Static);
constexpr ENUM_FORM_ID kStaticCollectionForm = static_cast<ENUM_FORM_ID>(0x23);
constexpr ENUM_FORM_ID kTreeForm = static_cast<ENUM_FORM_ID>(FormType::Tree);
constexpr ENUM_FORM_ID kFloraForm = static_cast<ENUM_FORM_ID>(0x27);
constexpr ENUM_FORM_ID kFurnitureForm = static_cast<ENUM_FORM_ID>(0x28);
constexpr ENUM_FORM_ID kNPCForm = static_cast<ENUM_FORM_ID>(FormType::NPC);

class IAIWorldLocation;
class PackageLocation;
class TESPackageData;
struct AIWorldLocationContext;

class TESObject : public TESForm
{
};

// What a reference is placed from. Partial view: only what it takes over from the form is used.
class TESBoundObject : public TESObject
{
};

// Something that can say where a place is.
class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle();                                                          // 00
    virtual const IAIWorldLocation* AllocateLocation(AIWorldLocationContext* a_context) = 0;    // 01
    virtual PackageLocation* GetAsPackageLocation();                                            // 02
    virtual bool IsRefAtLocation(AIWorldLocationContext* a_context, TESObjectREFR* a_ref) = 0;  // 03
};

// Where a package is done. Partial view: the merged PackageLocation_496dd0.h lacks the queries used here.
class PackageLocation : public IAIWorldLocationHandle
{
public:
    static constexpr std::int32_t kNearLinkedReference = 6;

    ~PackageLocation() override;                                                              // 00
    const IAIWorldLocation* AllocateLocation(AIWorldLocationContext* a_context) override;     // 01
    PackageLocation* GetAsPackageLocation() override;                                         // 02
    bool IsRefAtLocation(AIWorldLocationContext* a_context, TESObjectREFR* a_ref) override;   // 03

    std::int32_t   GetLocType() const;        // callee at 0x4a3480
    TESObjectREFR* GetLocReference() const;   // callee at 0x4a3550
    TESForm*       GetLocObject() const;      // callee at 0x4a3610
    std::int32_t   GetLocObjectType() const;  // callee at 0x4a3670

    std::int8_t   locType;  // 08
    std::uint32_t rad;      // 0C
    std::uint64_t data;     // 10
};
static_assert(sizeof(PackageLocation) == 0x18, "PackageLocation size");

// What a package is aimed at.
class PackageTarget
{
public:
    enum Type : std::int32_t
    {
        kNearReference = 0,
        kObjectID = 1,
        kObjectType = 2,
        kLinkedReference = 3
    };

    enum ObjectType : std::int32_t
    {
        kActivators = 1,
        kDoors = 5,
        kFlora = 9,
        kFurniture = 10,
        kActors = 0x19,
        kObjectType1A = 0x1A,
        kObjectType1B = 0x1B
    };

    std::int32_t    GetTargType() const;        // callee at 0x4a5b10
    TESForm*        GetTargObject() const;      // callee at 0x4a5b20
    std::int32_t    GetTargObjectType() const;  // callee at 0x4a5b40
    ObjectRefHandle GetTargReference() const;   // callee at 0x4a6610
};

// What an actor is told to do. Partial view: the merged TESPackage_680db0.h shows the whole class, without the queries of the target and the place.
class TESPackage : public TESForm
{
public:
    // The kinds of package.
    enum PACKAGE_PROCEDURE_TYPE : std::int32_t
    {
        kFind = 0,
        kFollow = 1,
        kEscort = 2,
        kEat = 3,
        kSleep = 4,
        kWander = 5,
        kTravel = 6,
        kAccompany = 7,
        kUseItemAt = 8,
        kAmbush = 9,
        kFleeNotCombat = 10,
        kSandbox = 12,
        kPatrol = 13,
        kGuard = 14,
        kDialogue = 15,
        kUseWeapon = 16,
        kPackage = 18,
        kPackageTemplate = 19,
        kActivate = 20,
        kAlarm = 21,
        kFlee = 22,
        kTrespass = 23,
        kSpectator = 24,
        kGetUpFromChairBed = 26,
        kDoNothing = 27,
        kInGameDialogue = 28,
        kSurface = 29,
        kSearchForAttacker = 30,
        kAvoidPlayer = 31,
        kReactToDestroyedObject = 32,
        kReactToGrenadeOrMine = 33,
        kStealWarning = 34,
        kPickPocketWarning = 35,
        kMovementBlocked = 36,
        kUnk39 = 39,
        kUnk41 = 41,
        kUnk42 = 42,
        kUnk43 = 43
    };

    // What the actor does for the package.
    enum Procedure : std::int32_t
    {
        kProcedureNone = -1,
        kProcedureExploreTravel = 0,
        kProcedureExploreWander = 1,
        kProcedureExploreActivate = 2,
        kProcedureExploreAcquire = 3,
        kProcedureSleep = 4,
        kProcedureEat = 5,
        kProcedureFollowWithEscort = 7,
        kProcedureEscortActor = 8,
        kProcedureEscortObject = 9,
        kProcedureDialogue = 10,
        kProcedureAlarm = 11,
        kProcedureActivate = 12,
        kProcedureObserveCombat = 14,
        kProcedureFlee = 17,
        kProcedureTrespass = 18,
        kProcedureGetUp = 19,
        kProcedureExploreNPC = 20,
        kProcedure21 = 21,
        kProcedure22 = 22,
        kProcedureDoNothing = 23,
        kProcedureExploreAcquireGeneric = 24,
        kProcedureAccompany = 25,
        kProcedureUseItemAt = 26,
        kProcedureAmbush = 28,
        kProcedureSurface = 29,
        kProcedureFleeNonCombat = 30,
        kProcedureSearch = 31,
        kProcedure32 = 32,
        kProcedureAvoidPlayer = 34,
        kProcedureSandbox = 35,
        kProcedurePatrol = 36,
        kProcedureExplosionReaction = 37,
        kProcedureGrenadeMineReaction = 38,
        kProcedureGuard = 39,
        kProcedureStealWarn = 40,
        kProcedurePickpocketWarn = 41,
        kProcedureUseWeapon = 42,
        kProcedureFollowWithoutEscort = 43,
        kProcedureMovementBlocked = 44,
        kProcedurePackage = 46,
        kProcedure47 = 47
    };

    void             CalculateProcedureType(TESObjectREFR* a_linkedRef);  // compared: 0x49c530
    void             SetPackageType(std::int32_t a_type);                 // callee at 0x497810
    PackageLocation* GetPackageSecondLocation() const;                    // callee at 0x497530

    // The kind of the package.
    std::int32_t GetPackType() const { return packType; }

    std::uint32_t    packFlags;      // 20
    std::int8_t      packType;       // 24
    std::uint64_t    unk28;          // 28
    TESPackageData*  data;           // 30
    PackageLocation* packLoc;        // 38
    PackageTarget*   packTarg;       // 40
    std::uint64_t    unk48[18];      // 48
    std::int32_t     procedureType;  // D8
    std::uint32_t    refCount;       // DC
};
static_assert(offsetof(TESPackage, packType) == 0x24, "TESPackage::packType offset");
static_assert(offsetof(TESPackage, packTarg) == 0x40, "TESPackage::packTarg offset");
static_assert(offsetof(TESPackage, procedureType) == 0xD8, "TESPackage::procedureType offset");
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");

int BSsprintf(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990

extern const char g_invalidPackageFormat18d5670[];  // rva: 0x18d5670

// What a reference is placed from.
inline TESBoundObject* GetObjectReference(const TESObjectREFR* a_reference)
{
    return a_reference->data.objectReference;
}
