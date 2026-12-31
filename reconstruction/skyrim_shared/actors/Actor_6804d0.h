// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the executable's RTTI; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_0_f4.cpp:1574
// The sibling keeps three places for the areas of the warning; this game takes three distances instead.
// Actor::InitiateImmediateWarningGuardPackage, ahActorToWarn, apWarnAndAttackLocation, ahOptionalTargetRef, apSuspiciousOf, Actor::EndInterruptPackage, abAllowEnd, IsHandleValid, ahHandle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IAIWorldLocation::GetLocationRefHandle, PackageTarget::SetTargType, SetTargReference, SetTargValue, PackageLocation::SetLocObject, SetRadius, TESPackage::CreatePackage, SetPackageLocation, SetPackageTarget, CopyAllFlags, InitializeChosenPackage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESNPC::ComputeGuardWarnOverrideInteruptPackage, apActor, GuardActorPackageData::SetWarnedActor, SetSuspiciousOf: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged GuardActorPackageData_7bbf00.h and _7bbf70.h call the last two SetHandle0C and SetTarget
// AIProcess::SetCurrentPackage, AIProcess::ComputeLastTimeProcessed, AIProcess::GetActorPackageThatIsRunning: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the class is ActorProcess here, as the executable names it; the merged AIProcess207Pass.h calls the second one UpdateTimeBits
// TESPackage::SetPackageType: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in the merged skyrim/ai/TESPackage_497810.h
// IAIWorldLocation::GetCell, IAIWorldLocation::GetRadius: GUESS(low); as in the merged skyrim/ai/BGSProcedureWanderExecState_495d10.h
// CustomActorPackageData::packageData: GUESS(low); as in the merged skyrim/ai/BGSProcedureActivateExecState_45f6c0.h
// TESObjectREFR, Actor, Actor::PutCreatedPackage, a_package, a_tempPackage, a_createdPackage, currentProcess, TESNPC, TESObjectCELL, TESPackage, packData, packLoc, packTarg, procedureType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// PACKAGE_DATA, packFlags, packType, interruptOverrideType, maxSpeed, foBehaviorFlags, packageSpecificFlags, TESObjectREFR::CreateRefHandle, a_type, a_actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::objectReference: GUESS(low); CommonLibSSE-NG has it inside the placement data of the reference
// PackageLocation, locType, rad, PackageLocation::SetLocReference, BGSPackageDataList, BGSPackageDataList::RemapInterruptData, IPackageData, dataSize, uids, nextUID, ActorPackage, packageLock, ActorPackage::package, ActorPackage::data: CRASHLOGGER_PDB(59818@2026.10.24)
// PackageTarget, targType, PackageTarget::target, PackageTarget::value, ActorPackageData, ActorProcess::currentPackage, ActorProcess::SetTarget: CRASHLOGGER_PDB(59818@2026.10.24); the caller makes a copy of the handle for SetTarget and RemapInterruptData, so both take it by value here
// IAIWorldLocation, GuardActorPackageData, CustomActorPackageData, ActorProcess: STANDIN EXE_RTTI; partial views
// a_oldID, a_newID: GUESS(low); as in the merged skyrim/ai/BGSPackageDataList_44c3e0.h
// state, warnedActor, warnOnlyRadius, warnAndAttackRadius, immediateAttackRadius, suspiciousOf, initialized, a_warnOnlyRadius, a_warnAndAttackRadius, a_immediateAttackRadius: GUESS(low)
// Handles, index, age, entry, a_handle, a_value, a_reference, a_object, a_radius, a_location, a_target, a_other, UnkNN, unkNN: GUESS(low)
// BSPointerHandle, ObjectRefHandle, ActorHandle, BSHandleRefObject, HandleEntry, g_handleTable, BSPointerHandleManagerInterface: from skyrim/ai/BSPointerHandleManagerInterface.h, labelled there
// BSTEventSink, IAnimationGraphManagerHolder, BSAnimationGraphEvent: from the included headers, labelled there
// TESFullName, fullName, GetFullNameLength, GetFullName: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESRaceForm, race, TESRace, BGSOverridePackCollection, spectatorOverRidePackList, observeCorpseOverRidePackList, guardWarnOverRidePackList, enterCombatOverRidePackList, BGSListForm, MenuOpenCloseEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESActorBase: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../declarations/BSTEventSink.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../../skyrim/ai/BSPointerHandleManagerInterface.h"
#include "../forms/TESActorBase.h"
#include "../forms/TESForm.h"

class BGSListForm;
class MenuOpenCloseEvent;
class TESRace;
class ActorProcess;
class IPackageData;

// Tells whether a handle still names an object, without taking a reference to it.
inline bool IsHandleValid(const ObjectRefHandle& ahHandle)
{
    using Handles = BSPointerHandleManagerInterface<TESObjectREFR>;

    const std::uint32_t index = ahHandle.handle & Handles::kIndexMask;
    const std::uint32_t age = ahHandle.handle & Handles::kAgeMask;
    const HandleEntry&  entry = g_handleTable[index];
    if ((entry.flags & Handles::kInUseBit) != 0 && (entry.flags & Handles::kAgeMask) == age) {
        return (static_cast<std::uint32_t>(entry.ptr->refCount) >> Handles::kIndexShift) == index;
    }
    return false;
}

// The name of a form.
class TESFullName : public BaseFormComponent
{
public:
    virtual std::uint32_t GetFullNameLength() const;  // 04
    virtual const char*   GetFullName() const;        // 05

    const char* fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESObjectCELL : public TESForm, public TESFullName
{
};

// A place that the packages of an actor use. The virtual functions that are not called here have no names.
class IAIWorldLocation
{
public:
    virtual ~IAIWorldLocation();  // 00
    virtual void Unk01();  // 01
    virtual void Unk02();  // 02
    virtual void Unk03();  // 03
    virtual void Unk04();  // 04
    virtual void Unk05();  // 05
    virtual void Unk06();  // 06
    virtual void Unk07();  // 07
    virtual TESObjectCELL* GetCell() const;  // 08
    virtual void Unk09();  // 09
    virtual float GetRadius() const;  // 0A
    virtual void Unk0B();  // 0B
    virtual void Unk0C();  // 0C
    virtual void Unk0D();  // 0D
    virtual void Unk0E();  // 0E
    virtual void Unk0F();  // 0F
    virtual void Unk10();  // 10
    virtual ObjectRefHandle GetLocationRefHandle() const;  // 11
};

// What a package is about: a reference and one value.
class PackageTarget
{
public:
    PackageTarget();   // callee at 0x4a5820
    ~PackageTarget();  // callee at 0x4a5a20

    void SetTargType(std::uint32_t a_type);                 // callee at 0x4a5bd0
    void SetTargReference(ObjectRefHandle a_handle);  // callee at 0x4a5c90
    void SetTargValue(std::int32_t a_value);                // callee at 0x4a5cf0

    std::int8_t   targType;  // 00
    void*         target;    // 08
    std::int32_t  value;     // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(PackageTarget) == 0x18, "PackageTarget size");

// Where a package takes place.
class PackageLocation
{
public:
    PackageLocation();           // callee at 0x4a3370
    virtual ~PackageLocation();  // 00, the function at 0x4a3460

    void SetLocReference(TESObjectREFR* a_reference);  // callee at 0x4a36b0
    void SetLocObject(TESForm* a_object);              // callee at 0x4a3710
    void SetRadius(std::uint32_t a_radius);            // callee at 0x4a3530

    std::uint8_t  locType;  // 08
    std::uint32_t rad;      // 0C
    void*         data;     // 10
};
static_assert(sizeof(PackageLocation) == 0x18, "PackageLocation size");

// The values that the procedures of a package read, by number.
class BGSPackageDataList
{
public:
    void RemapInterruptData(std::uint32_t a_oldID, std::uint32_t a_newID, ObjectRefHandle a_handle);  // callee at 0x44c3e0

    IPackageData** data;      // 00
    std::uint8_t*  uids;      // 08
    std::uint16_t  dataSize;  // 10
    std::uint8_t   nextUID;   // 12
};
static_assert(sizeof(BGSPackageDataList) == 0x18, "BGSPackageDataList size");

// The general settings of a package.
struct PACKAGE_DATA
{
    std::uint32_t packFlags;              // 00
    std::uint8_t  packType;               // 04
    std::uint8_t  interruptOverrideType;  // 05
    std::uint8_t  maxSpeed;               // 06
    std::uint8_t  unk07;                  // 07
    std::uint16_t foBehaviorFlags;        // 08
    std::uint16_t packageSpecificFlags;   // 0A
};
static_assert(sizeof(PACKAGE_DATA) == 0xC, "PACKAGE_DATA size");

class TESPackage : public TESForm
{
public:
    static TESPackage* CreatePackage(std::uint32_t a_type);                    // callee at 0x496a80
    void               SetPackageType(std::int32_t a_type);                    // callee at 0x497810
    void               SetPackageLocation(const PackageLocation* a_location);  // callee at 0x497dd0
    void               SetPackageTarget(const PackageTarget* a_target);        // callee at 0x4982d0
    void               CopyAllFlags(const TESPackage* a_other);                // callee at 0x496fb0
    void               InitializeChosenPackage(Actor* a_actor);                // callee at 0x49db00

    PACKAGE_DATA     packData;       // 20
    std::uint32_t    unk2C;          // 2C
    void*            unk30;          // 30
    PackageLocation* packLoc;        // 38
    PackageTarget*   packTarg;       // 40
    std::uint8_t     unk48[0x90];    // 48
    std::int32_t     procedureType;  // D8
};
static_assert(offsetof(TESPackage, packTarg) == 0x40, "TESPackage::packTarg offset");
static_assert(offsetof(TESPackage, procedureType) == 0xD8, "TESPackage::procedureType offset");

// What a running package keeps beside its form.
class ActorPackageData
{
public:
    virtual ~ActorPackageData();  // 00
};

// What an actor keeps while it runs a package made from procedures: the values of that package.
class CustomActorPackageData : public ActorPackageData
{
public:
    BGSPackageDataList packageData;  // 08
};
static_assert(offsetof(CustomActorPackageData, packageData) == 0x8, "CustomActorPackageData::packageData offset");

// What an actor that warns somebody off keeps.
class GuardActorPackageData : public ActorPackageData
{
public:
    void SetWarnedActor(ActorHandle a_actor);  // callee at 0x7bbf00
    void SetSuspiciousOf(PackageTarget* a_target);        // callee at 0x7bbf70

    std::int32_t                state;                  // 08
    ActorHandle                 warnedActor;            // 0C
    std::uint64_t               unk10;                  // 10
    float                       warnOnlyRadius;         // 18
    float                       warnAndAttackRadius;    // 1C
    float                       immediateAttackRadius;  // 20
    std::uint32_t               unk24;                  // 24
    PackageTarget*              suspiciousOf;           // 28
    bool                        initialized;            // 30
};
static_assert(sizeof(GuardActorPackageData) == 0x38, "GuardActorPackageData size");

struct ActorPackage
{
    std::uint64_t     packageLock;  // 00
    TESPackage*       package;      // 08
    ActorPackageData* data;         // 10
    std::uint8_t      unk18[0x18];  // 18
};
static_assert(sizeof(ActorPackage) == 0x30, "ActorPackage size");

class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    virtual void Unk3B();  // 3B
    virtual void Unk3C();  // 3C
    virtual void Unk3D();  // 3D
    virtual void Unk3E();  // 3E
    virtual void Unk3F();  // 3F
    virtual void Unk40();  // 40
    virtual void Unk41();  // 41
    virtual void Unk42();  // 42
    virtual void Unk43();  // 43
    virtual void Unk44();  // 44
    virtual void Unk45();  // 45
    virtual void Unk46();  // 46
    virtual void Unk47();  // 47
    virtual void Unk48();  // 48
    virtual void Unk49();  // 49
    virtual void Unk4A();  // 4A
    virtual void Unk4B();  // 4B
    virtual void Unk4C();  // 4C
    virtual void Unk4D();  // 4D
    virtual void Unk4E();  // 4E
    virtual void Unk4F();  // 4F
    virtual void Unk50();  // 50
    virtual void Unk51();  // 51
    virtual void Unk52();  // 52
    virtual void Unk53();  // 53
    virtual void Unk54();  // 54
    virtual void Unk55();  // 55
    virtual void Unk56();  // 56
    virtual void Unk57();  // 57
    virtual void Unk58();  // 58
    virtual void Unk59();  // 59
    virtual void Unk5A();  // 5A
    virtual void Unk5B();  // 5B
    virtual void Unk5C();  // 5C
    virtual void Unk5D();  // 5D
    virtual void Unk5E();  // 5E
    virtual void Unk5F();  // 5F
    virtual void Unk60();  // 60
    virtual void Unk61();  // 61
    virtual void Unk62();  // 62
    virtual void Unk63();  // 63
    virtual void Unk64();  // 64
    virtual void Unk65();  // 65
    virtual void Unk66();  // 66
    virtual void Unk67();  // 67
    virtual void Unk68();  // 68
    virtual void Unk69();  // 69
    virtual void Unk6A();  // 6A
    virtual void Unk6B();  // 6B
    virtual void Unk6C();  // 6C
    virtual void Unk6D();  // 6D
    virtual void Unk6E();  // 6E
    virtual void Unk6F();  // 6F
    virtual void Unk70();  // 70
    virtual void Unk71();  // 71
    virtual void Unk72();  // 72
    virtual void Unk73();  // 73
    virtual void Unk74();  // 74
    virtual void Unk75();  // 75
    virtual void Unk76();  // 76
    virtual void Unk77();  // 77
    virtual void Unk78();  // 78
    virtual void Unk79();  // 79
    virtual void Unk7A();  // 7A
    virtual void Unk7B();  // 7B
    virtual void Unk7C();  // 7C
    virtual void Unk7D();  // 7D
    virtual void Unk7E();  // 7E
    virtual void Unk7F();  // 7F
    virtual void Unk80();  // 80
    virtual void Unk81();  // 81
    virtual void Unk82();  // 82
    virtual void Unk83();  // 83
    virtual void Unk84();  // 84
    virtual void Unk85();  // 85
    virtual void Unk86();  // 86
    virtual void Unk87();  // 87
    virtual void Unk88();  // 88
    virtual void Unk89();  // 89
    virtual void Unk8A();  // 8A
    virtual void Unk8B();  // 8B
    virtual void Unk8C();  // 8C
    virtual void Unk8D();  // 8D
    virtual void Unk8E();  // 8E
    virtual void Unk8F();  // 8F
    virtual void Unk90();  // 90
    virtual void Unk91();  // 91
    virtual void Unk92();  // 92
    virtual void Unk93();  // 93
    virtual void Unk94();  // 94
    virtual void Unk95();  // 95
    virtual void Unk96();  // 96
    virtual void Unk97();  // 97
    virtual void Unk98();  // 98
    virtual void Unk99();  // 99
    virtual void Unk9A();  // 9A
    virtual void Unk9B();  // 9B
    virtual void Unk9C();  // 9C
    virtual void Unk9D();  // 9D
    virtual void Unk9E();  // 9E
    virtual void Unk9F();  // 9F
    virtual void UnkA0();  // A0
    virtual void UnkA1();  // A1

    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0

    TESForm*     objectReference;  // 40
    std::uint8_t unk48[0x58];      // 48
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");

class Actor : public TESObjectREFR
{
public:
    virtual void UnkA2();  // A2
    virtual void UnkA3();  // A3
    virtual void UnkA4();  // A4
    virtual void UnkA5();  // A5
    virtual void UnkA6();  // A6
    virtual void UnkA7();  // A7
    virtual void UnkA8();  // A8
    virtual void UnkA9();  // A9
    virtual void UnkAA();  // AA
    virtual void UnkAB();  // AB
    virtual void UnkAC();  // AC
    virtual void UnkAD();  // AD
    virtual void UnkAE();  // AE
    virtual void UnkAF();  // AF
    virtual void UnkB0();  // B0
    virtual void UnkB1();  // B1
    virtual void UnkB2();  // B2
    virtual void UnkB3();  // B3
    virtual void UnkB4();  // B4
    virtual void UnkB5();  // B5
    virtual void UnkB6();  // B6
    virtual void UnkB7();  // B7
    virtual void UnkB8();  // B8
    virtual void UnkB9();  // B9
    virtual void UnkBA();  // BA
    virtual void UnkBB();  // BB
    virtual void UnkBC();  // BC
    virtual void UnkBD();  // BD
    virtual void UnkBE();  // BE
    virtual void UnkBF();  // BF
    virtual void UnkC0();  // C0
    virtual void UnkC1();  // C1
    virtual void UnkC2();  // C2
    virtual void UnkC3();  // C3
    virtual void UnkC4();  // C4
    virtual void UnkC5();  // C5
    virtual void UnkC6();  // C6
    virtual void UnkC7();  // C7
    virtual void UnkC8();  // C8
    virtual void UnkC9();  // C9
    virtual void UnkCA();  // CA
    virtual void UnkCB();  // CB
    virtual void UnkCC();  // CC
    virtual void UnkCD();  // CD
    virtual void UnkCE();  // CE
    virtual void UnkCF();  // CF
    virtual void UnkD0();  // D0
    virtual void UnkD1();  // D1
    virtual void UnkD2();  // D2
    virtual void UnkD3();  // D3
    virtual void UnkD4();  // D4
    virtual void UnkD5();  // D5
    virtual void UnkD6();  // D6
    virtual void UnkD7();  // D7
    virtual void UnkD8();  // D8
    virtual void UnkD9();  // D9
    virtual void UnkDA();  // DA
    virtual void UnkDB();  // DB
    virtual void UnkDC();  // DC
    virtual void UnkDD();  // DD
    virtual void UnkDE();  // DE
    virtual void PutCreatedPackage(TESPackage* a_package, bool a_tempPackage, bool a_createdPackage);  // DF

    void EndInterruptPackage(bool abAllowEnd);  // callee at 0x687080

    // compared: 0x6804d0
    void InitiateImmediateWarningGuardPackage(ActorHandle ahActorToWarn, const IAIWorldLocation* apWarnAndAttackLocation, ObjectRefHandle ahOptionalTargetRef, float a_warnOnlyRadius, float a_warnAndAttackRadius, float a_immediateAttackRadius, PackageTarget* apSuspiciousOf);

    std::uint8_t  unkA0[0x58];     // A0
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// The race of a form. Partial view: its own slots are left out.
class TESRaceForm : public BaseFormComponent
{
public:
    TESRace* race;  // 08
};

// The packages that take over in special situations. Partial view: its own slots are left out.
class BGSOverridePackCollection : public BaseFormComponent
{
public:
    BGSListForm* spectatorOverRidePackList;      // 08
    BGSListForm* observeCorpseOverRidePackList;  // 10
    BGSListForm* guardWarnOverRidePackList;      // 18
    BGSListForm* enterCombatOverRidePackList;    // 20
};
static_assert(sizeof(BGSOverridePackCollection) == 0x28, "BGSOverridePackCollection size");

// The base form of a person. Partial view: only the function called here.
class TESNPC :
    public TESActorBase,                     // 000
    public TESRaceForm,                      // 150
    public BGSOverridePackCollection,        // 160
    public BSTEventSink<MenuOpenCloseEvent>  // 188
{
public:
    TESPackage* ComputeGuardWarnOverrideInteruptPackage(Actor* apActor);  // callee at 0x3bea20
};

// What the game keeps about an actor that it simulates. Partial view: the running package.
class ActorProcess
{
public:
    void          SetCurrentPackage(TESPackage* a_package, Actor* a_actor);     // callee at 0x6e9970
    void          ComputeLastTimeProcessed();                                   // callee at 0x6e8370
    ActorPackage* GetActorPackageThatIsRunning();                               // callee at 0x7220d0
    void          SetTarget(Actor* a_actor, ObjectRefHandle a_target);  // callee at 0x6e9750

    std::uint8_t unk00[0x18];     // 00
    ActorPackage currentPackage;  // 18
};
static_assert(offsetof(ActorProcess, currentPackage) == 0x18, "ActorProcess::currentPackage offset");
