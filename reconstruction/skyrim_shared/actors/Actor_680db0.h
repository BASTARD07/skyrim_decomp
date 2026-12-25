// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::InitiateMovementBlockedPackage and Actor::GetProcessLevel, from the Fallout 4 unit cited below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_1_f4.cpp:379
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor_magic.cpp:1449 (the shorter InitiateMovementBlockedPackage of an earlier game; read after drafting, nothing was taken from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_b_f4.cpp:300 resembles Actor::GetProcessLevel (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Actor::InitiateMovementBlockedPackage, Actor::StopMoving, afDelta, Actor::GetProcessLevel, TESPackage::CreatePackage, TESPackage::CalculateProcedureType, TESPackage::CopyAllFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, TESObjectREFR, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectCELL, LOADED_REF_DATA, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, TESBoundObject, MagicTarget, MagicTarget::postUpdateDispelList, MagicTarget::flags, ActorValueOwner, ActorState, ActorState::actorState1, ActorState::actorState2, ActorState::GetFlyState, FLY_STATE, ATTACK_STATE_ENUM, Actor, Actor::currentProcess, Actor::PutCreatedPackage, a_package, a_tempPackage, a_createdPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ActorState1, ActorState1::movingBack, ActorState1::movingForward, ActorState1::movingRight, ActorState1::movingLeft, ActorState1::unk04, ActorState1::walking, ActorState1::running, ActorState1::sprinting, ActorState1::sneaking, ActorState1::swimming, ActorState1::unk11, ActorState1::sitSleepState, ActorState1::flyState, ActorState1::lifeState, ActorState1::knockState, ActorState1::meleeAttackState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess, AIProcess::currentPackage, AIProcess::processLevel, PROCESS_TYPE, ActorPackage, ActorPackage::package, TESPackage, TESPackage::packData, PACKAGE_DATA, PACKAGE_DATA::packFlags, PACKAGE_DATA::packType, PACKAGE_PROCEDURE_TYPE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// kNone, kPerching, kMiddleHigh, kMustComplete, kMovementBlocked, kSpectator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::IsDoingFavor, AIProcess::HasRunOncePackage, Actor::IsInActiveCombat: CRASHLOGGER_PDB(59818@2026.10.24)
// AIProcess::GetPackageThatIsRunning, a_packageType: GUESS(low); as in the merged unit skyrim/ai/ActorProcess_6f3370.h
// Actor::IsDoingFavor, Actor::GetPackageThatIsRunning: GUESS(low); inline accessors with the null test, named after the functions of the process they call
// The powerof3 CommonLibSSE source has a similar accessor Actor::IsDoingFavor; it was found after this one was written and was not used
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// kMemContextActor, kFullStop, a_other, a_owner, unk00, unk000, unk05, MagicTarget::unk11, unk12, unk14, unk1B, unk1C, unk20, unk30, unk38, unk70, unk9C, unk028, unk0D0, Slot01 to SlotDE: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"

class Actor;
class TESBoundObject;
class TESObjectCELL;
struct LOADED_REF_DATA;

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Only the values used here are listed; a package's data stores the type in one byte.
enum PACKAGE_PROCEDURE_TYPE : std::uint32_t
{
    kSpectator = 24,
    kMovementBlocked = 36
};

struct PACKAGE_DATA
{
    static constexpr std::uint32_t kMustComplete = 1 << 2;

    std::uint32_t packFlags;  // 0
    std::uint8_t  packType;   // 4
    std::uint8_t  unk05[7];   // 5
};
static_assert(sizeof(PACKAGE_DATA) == 0x0C, "PACKAGE_DATA size");

class TESPackage : public TESForm
{
public:
    static TESPackage* CreatePackage(PACKAGE_PROCEDURE_TYPE a_packageType);  // compared callee: 0x496a80
    void               CalculateProcedureType(Actor* a_owner);        // callee at 0x49c530
    void               CopyAllFlags(const TESPackage* a_other);       // callee at 0x496fb0

    PACKAGE_DATA packData;  // 20
};
static_assert(offsetof(TESPackage, packData) == 0x20, "TESPackage::packData offset");

// What the actor's process runs at the moment.
class ActorPackage
{
public:
    std::uint8_t unk00[0x08];  // 00
    TESPackage*  package;      // 08
};

enum class PROCESS_TYPE
{
    kNone = -1,
    kMiddleHigh = 1
};

class AIProcess
{
public:
    bool        IsDoingFavor() const;       // compared callee: 0x6f5120
    bool        HasRunOncePackage() const;  // compared callee: 0x7231e0
    TESPackage* GetPackageThatIsRunning();  // compared callee: 0x6e9a80

    std::uint8_t unk000[0x18];    // 000
    ActorPackage currentPackage;  // 018
    std::uint8_t unk028[0x10F];   // 028
    std::uint8_t processLevel;    // 137
};
static_assert(offsetof(AIProcess, currentPackage) == 0x18, "AIProcess::currentPackage offset");
static_assert(offsetof(AIProcess, processLevel) == 0x137, "AIProcess::processLevel offset");

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual void Slot70();  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual void Slot99();  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1

    std::uint64_t    unk20[2];      // 20, the counted base BSHandleRefObject
    std::uint64_t    unk30;         // 30, an event sink base
    std::uint64_t    unk38;         // 38, the animation graph holder base
    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    std::uint64_t    unk70[5];      // 70
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(offsetof(TESObjectREFR, refScale) == 0x98, "TESObjectREFR::refScale offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    void*         postUpdateDispelList;  // 08
    std::uint8_t  flags;                 // 10
    std::uint8_t  unk11;                 // 11
    std::uint16_t unk12;                 // 12
    std::uint32_t unk14;                 // 14
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

enum class ATTACK_STATE_ENUM : std::uint32_t;

enum class FLY_STATE : std::uint32_t
{
    kNone = 0,
    kPerching = 5
};

struct ActorState1
{
    std::uint32_t     movingBack : 1;        // 0:00
    std::uint32_t     movingForward : 1;     // 0:01
    std::uint32_t     movingRight : 1;       // 0:02
    std::uint32_t     movingLeft : 1;        // 0:03
    std::uint32_t     unk04 : 2;             // 0:04
    std::uint32_t     walking : 1;           // 0:06
    std::uint32_t     running : 1;           // 0:07
    std::uint32_t     sprinting : 1;         // 0:08
    std::uint32_t     sneaking : 1;          // 0:09
    std::uint32_t     swimming : 1;          // 0:10
    std::uint32_t     unk11 : 3;             // 0:11
    std::uint32_t     sitSleepState : 4;     // 0:14
    FLY_STATE         flyState : 3;          // 0:18
    std::uint32_t     lifeState : 4;         // 0:21
    std::uint32_t     knockState : 3;        // 0:25
    ATTACK_STATE_ENUM meleeAttackState : 4;  // 0:28
};
static_assert(sizeof(ActorState1) == 4, "ActorState1 size");

class ActorState
{
public:
    virtual ~ActorState();  // 00

    // Where the actor is between ground and air.
    FLY_STATE GetFlyState() const { return actorState1.flyState; }

    ActorState1   actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual void SlotA4();  // A4
    virtual void SlotA5();  // A5
    virtual void SlotA6();  // A6
    virtual void SlotA7();  // A7
    virtual void SlotA8();  // A8
    virtual void SlotA9();  // A9
    virtual void SlotAA();  // AA
    virtual void SlotAB();  // AB
    virtual void SlotAC();  // AC
    virtual void SlotAD();  // AD
    virtual void SlotAE();  // AE
    virtual void SlotAF();  // AF
    virtual void SlotB0();  // B0
    virtual void SlotB1();  // B1
    virtual void SlotB2();  // B2
    virtual void SlotB3();  // B3
    virtual void SlotB4();  // B4
    virtual void SlotB5();  // B5
    virtual void SlotB6();  // B6
    virtual void SlotB7();  // B7
    virtual void SlotB8();  // B8
    virtual void SlotB9();  // B9
    virtual void SlotBA();  // BA
    virtual void SlotBB();  // BB
    virtual void SlotBC();  // BC
    virtual void SlotBD();  // BD
    virtual void SlotBE();  // BE
    virtual void SlotBF();  // BF
    virtual void SlotC0();  // C0
    virtual void SlotC1();  // C1
    virtual void SlotC2();  // C2
    virtual void SlotC3();  // C3
    virtual void SlotC4();  // C4
    virtual void SlotC5();  // C5
    virtual void SlotC6();  // C6
    virtual void SlotC7();  // C7
    virtual void SlotC8();  // C8
    virtual void SlotC9();  // C9
    virtual void SlotCA();  // CA
    virtual void SlotCB();  // CB
    virtual void SlotCC();  // CC
    virtual void SlotCD();  // CD
    virtual void SlotCE();  // CE
    virtual void SlotCF();  // CF
    virtual void SlotD0();  // D0
    virtual void SlotD1();  // D1
    virtual void SlotD2();  // D2
    virtual void SlotD3();  // D3
    virtual void SlotD4();  // D4
    virtual void SlotD5();  // D5
    virtual void SlotD6();  // D6
    virtual void SlotD7();  // D7
    virtual void SlotD8();  // D8
    virtual void SlotD9();  // D9
    virtual void SlotDA();  // DA
    virtual void SlotDB();  // DB
    virtual void SlotDC();  // DC
    virtual void SlotDD();  // DD
    virtual void SlotDE();  // DE
    virtual void PutCreatedPackage(TESPackage* a_package, bool a_tempPackage, bool a_createdPackage);  // DF

    void InitiateMovementBlockedPackage();  // compared: 0x680db0
    void StopMoving(float afDelta);         // compared callee: 0x6a6050
    bool IsInActiveCombat() const;          // compared callee: 0x6c9870

    // Whether the actor's process carries out a favor; false without a process.
    bool IsDoingFavor() const { return currentProcess && currentProcess->IsDoingFavor(); }

    // The package the actor's process runs, or null without a process.
    TESPackage* GetPackageThatIsRunning() const { return currentProcess ? currentProcess->GetPackageThatIsRunning() : nullptr; }

    // How closely the actor is simulated.
    PROCESS_TYPE GetProcessLevel() const
    {
        return currentProcess ? static_cast<PROCESS_TYPE>(currentProcess->processLevel) : PROCESS_TYPE::kNone;
    }

    std::uint8_t unk0D0[0x28];    // 0D0
    AIProcess*   currentProcess;  // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
