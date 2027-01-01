// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; CommonLibSSE-NG names; CommonLibSSE names; CrashLogger PDB names).
// Code origin: drafted from the pinned image listing, except the body named under Adapted bodies; the function name and the scope around ClearPath follow the Fallout 4 decompilation
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_1_f4.cpp:1979
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_1_f4.cpp:474
// Adapted bodies: TESPackage::SetPackFlag from the cited file (CC0-1.0)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence; full text: licenses/CommonLibSSE-GPL-3.0.txt).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor::InitiateFavorPackage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a guess: the function there is a later form with a second parameter
// AIProcess::SetCommandPackage, ActorMover::ClearPath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); that the callees are these functions is a guess, the merged units name both by address
// Actor::InitiateMovementBlockedPackage, Actor::EndInterruptPackage, TESPackage::SetPackageLocation, TESPackage::SetPackFlag, AIProcess::ProcessGreet: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor, TESObjectREFR, AIProcess, TESPackage, Character, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// PutCreatedPackage, IsInCombat, currentProcess, commandWaitMarker, packData, CreateRefHandle, FORMTYPE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PACKAGE_DATA::GeneralFlag, GeneralFlag::kMustComplete, GeneralFlag::kPreferredSpeed, GeneralFlag::kWeaponDrawn, PACKAGE_DATA::PreferredSpeed, PreferredSpeed::kRun: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there in the data of the package, here in TESPackage
// DIALOGUE_TYPE, kFavors, PACKAGE_PROCEDURE_TYPE, kTravel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::GetActorMover, Actor::StopMoving, AIProcess::StopCurrentIdle: CRASHLOGGER_PDB(59818@2026.10.24)
// ComputeLastTimeProcessed: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); there with a number behind it, in the class ActorProcess
// TESPackage::CreatePackage: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// TESPackage::SetMaxSpeed: GUESS(low); as in the merged TESPackage_4972b0.h, which takes a byte; the call here passes a whole enumerator
// TESObjectREFR::IsFurniture, ActorMover, g_player3230778, g_markerRadius209f9e0: GUESS(low); as the merged units name them
// BGSDialogueBranch: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// operator==, kPackageFlag1, kFavorAccepted, Unk<slot>, unk<offset>, a_<name>: GUESS(low)
// TESObject, TESBoundObject, LOADED_REF_DATA, loadedData, refScale, modelState, preDestroyed, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent, IMovementState, ActorState, ActorState::actorState2, ActorState::actorState1, TESObjectCELL, parentCell, TESObjectREFR::extraList, ExtraDataList, ActorValueOwner, BaseExtraList, BaseExtraList::data, BaseExtraList::presence, PresenceBitfield, BSExtraData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject, MagicTarget, OBJ_REFR, IAnimationGraphManagerHolder, IPostAnimationChannelUpdateFunctor, BSTEventSink, BSReadWriteLock, IMovementInterface: from the other included headers, labelled there
// a_target: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); written with other prefixes there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTEventSink.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../../skyrim_shared/actors/IPostAnimationChannelUpdateFunctor_73c5c0.h"
#include "../../skyrim_shared/actors/MagicTarget_73c5c0.h"
#include "../../skyrim_shared/actors/PACKAGE_DATA_67fd10.h"
#include "../../skyrim_shared/forms/TESForm_180a90.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../../skyrim_shared/refs/OBJ_REFR_2e1810.h"
#include "PackageLocation_496dd0.h"
#include "movement/IMovementInterface.h"

class Actor;
class BGSDialogueBranch;
class BSExtraData;
class BSTransformDeltaEvent;
class TESObjectCELL;
class bhkCharacterMoveFinishEvent;
struct LOADED_REF_DATA;
struct PresenceBitfield;

// Whether two handles name the same reference.
inline bool operator==(ObjectRefHandle a_lhs, ObjectRefHandle a_rhs)
{
    return a_lhs.handle == a_rhs.handle;
}

// The kinds of package; only the one the unit uses is listed.
enum PACKAGE_PROCEDURE_TYPE : std::uint32_t
{
    kTravel = 6
};

// What an actor is told to do. Partial view: only what the favor needs.
class TESPackage : public TESForm
{
public:
    // Flags of the package data.
    enum GeneralFlag : std::uint32_t
    {
        kPackageFlag1 = 1 << 1,
        kMustComplete = 1 << 2,
        kPreferredSpeed = 1 << 13,
        kWeaponDrawn = 1 << 23
    };

    // How fast the actor goes.
    enum PreferredSpeed : std::uint32_t
    {
        kRun = 2
    };

    static TESPackage* CreatePackage(PACKAGE_PROCEDURE_TYPE a_type);           // callee at 0x496a80
    void               SetPackageLocation(const PackageLocation* a_location);  // callee at 0x497dd0
    void               SetMaxSpeed(PreferredSpeed a_speed);                    // callee at 0x498870

    // Sets or clears a flag of the package.
    void SetPackFlag(std::uint32_t a_flag, bool a_set)
    {
        if (a_set) {
            packData.packFlags |= a_flag;
        } else {
            packData.packFlags &= ~a_flag;
        }
    }

    PACKAGE_DATA packData;  // 20
};
static_assert(offsetof(TESPackage, packData) == 0x20, "TESPackage::packData offset");

class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

class ExtraDataList
{
public:
    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// An object placed in the world. Partial view.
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

    bool            IsFurniture() const;  // callee at 0x2ffa40
    ObjectRefHandle CreateRefHandle();    // callee at 0x2f60c0

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    ExtraDataList    extraList;     // 70
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class TESObject : public TESForm
{
};

// Partial view: its members are left out.
class TESBoundObject : public TESObject
{
};

enum class DIALOGUE_TYPE : std::uint32_t
{
    kFavors = 4
};

// The object that runs an actor. Partial view: only the callees.
class AIProcess
{
public:
    // guess: what the actor says when it agrees to the favor
    static constexpr std::uint32_t kFavorAccepted = 16;

    void ComputeLastTimeProcessed();                               // callee at 0x6e8370
    void SetCommandPackage(TESPackage* a_package);                 // callee at 0x6f5160
    void StopCurrentIdle(Actor* a_actor, bool a_forceIdleStop);    // callee at 0x6f0e30
    bool ProcessGreet(Actor* a_actor, DIALOGUE_TYPE a_type, std::uint32_t a_subtype, TESObjectREFR* a_target, BGSDialogueBranch* a_branch, bool a_forceSubtitle, bool a_stop, bool a_queue, bool a_sayCallback);  // callee at 0x6f45c0
};

class ActorMover
{
public:
    void ClearPath();  // callee at 0x790790
};

// The values of an actor, such as its skills. Partial view: the slots after the destructor are left out.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

// Partial view: its own virtual functions are left out.
struct IMovementState : public IMovementInterface
{
};

// What an actor is doing, in two words of bits.
class ActorState : public IMovementState
{
public:
    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// A person or creature in the world. Partial view.
class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
public:
    static constexpr FormType FORMTYPE = FormType::ActorCharacter;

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
    virtual void UnkE0();  // E0
    virtual void UnkE1();  // E1
    virtual void UnkE2();  // E2
    virtual bool IsInCombat() const;  // E3

    void InitiateFavorPackage(TESObjectREFR* a_target);  // compared: 0x681af0

    void        InitiateMovementBlockedPackage();              // callee at 0x680db0
    void        EndInterruptPackage(bool a_keepRunOnceDialogue);  // callee at 0x687080
    void        StopMoving(float a_delta);                     // callee at 0x6a6050
    ActorMover* GetActorMover();                               // callee at 0x6a5540

    std::uint64_t unk0E8[2];       // 0E8
    AIProcess*    currentProcess;  // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class Character : public Actor
{};

// Partial view of the player.
class PlayerCharacter : public Character
{
public:
    std::uint8_t    unk100[0x350];      // 100
    ObjectRefHandle commandWaitMarker;  // 450, where the player told a follower to wait
};
static_assert(offsetof(PlayerCharacter, commandWaitMarker) == 0x450, "PlayerCharacter::commandWaitMarker offset");

extern PlayerCharacter* g_player3230778;        // data at 0x3230778
extern float            g_markerRadius209f9e0;  // data at 0x209f9e0; how close to a piece of furniture the actor has to come
