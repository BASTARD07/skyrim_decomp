// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: adapted from the first cited sibling body, corrected to the pinned image listing; names as labelled below
// Adapted bodies: Actor::EvaluatePackage and Actor::GetProcessLevel from the first cited sibling file; Actor::Function68cb60 from unmapped/support/Obj68cb60.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_f_f4.cpp:660
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:67388
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_e_o2.cpp:346 resembles Actor::GetProcessLevel (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_7_o2.cpp:150 resembles Actor::GetCharController (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Resembles powerof3/CommonLibSSE@654e55f src/RE/A/Actor.cpp:380 (Actor::GetCharController); found by the origin check after drafting, not opened, nothing was adapted from it
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, BSExtraData, BaseExtraList::data, BaseExtraList::presence: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESForm::formType, FormType, FormType::ActorCharacter, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, TESBoundObject, TESObjectCELL, BGSScene, PackageTarget, CombatController, TESDataHandler, Calendar: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what this unit needs
// OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR, TESObjectREFR::GetCurrentScene, TESObjectREFR::IsDead, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::extraList, ExtraDataList, a_notEssential: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slots and offsets agree with the listing
// Actor, Actor::InitiateGetUpPackage, Actor::StopCombat, Actor::BOOL_BITS, BOOL_BITS::kEvpBuffered, BOOL_BITS::kResetAI, Actor::boolBits, Actor::boolFlags, Actor::currentProcess, Actor::combatController, PlayerCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members lie 8 bytes after the community offsets in this build
// SIT_SLEEP_STATE, SIT_SLEEP_STATE::kNormal, SIT_SLEEP_STATE::kIsSitting, SIT_SLEEP_STATE::kIsSleeping, Actor::actorState1, Actor::GetSitSleepState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); actorState1 is one word of the ActorState base there, declared directly in Actor here
// AIProcess, AIProcess::GetCharController, AIProcess::currentPackage, AIProcess::unk048, AIProcess::processLevel, ActorPackage, ActorPackage::package, PROCESS_TYPE, PROCESS_TYPE::kNone, PROCESS_TYPE::kHigh, TESPackage, TESPackage::packTarg: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkCharacterController, bhkCharacterController::flags, CHARACTER_FLAGS, CHARACTER_FLAGS::kChaseBip: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Calendar::GetHour, TESPackage::GetInitialTargetCount, TESPackage::IsInterruptPackage: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::EvaluatePackage: CRASHLOGGER_PDB(59818@2026.10.24) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor::EndInterruptPackage, Actor::GetProcessLevel, AIProcess::ChangePackage, ExtraDataList::RemoveFollower, UnLockDoorsatLocation, AIProcess::SetCurrentActionComplete, AIProcess::ClearCurrentDataforProcess, AIProcess::CheckforNewPackage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); named there at the same steps
// AIProcess::IsInCommandState, AIProcess::IsFollower, AIProcess::GetTarget, AIProcess::SetTargetActivated, AIProcess::SetPackageDoneOnce, AIProcess::SetNumberItemsActivate, AIProcess::Function6e99e0, AIProcess::Function7246a0, AIProcess::Function6f6470, AIProcess::Function6f64b0, AIProcess::Function6f2230: GUESS(low); the names the merged units for these addresses use, some of them under the class name ActorProcess
// TESForm::IsTemporaryFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged skyrim_shared/forms/TESForm.h
// TESPackage::UnlocksDoorsAtEnd, Actor::Function67f5b0, Actor::Function68cb60, PlayerCharacter::Function7517d0, Function1ba6c0, g_actor31df300, g_player3230778, g_dataHandler219ded8, g_calendar21a05d0, g_invalidHandle219e55c: GUESS(low); the names the merged units for these addresses use
// ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::GetCharController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandlePtr: GUESS(low)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: declared in the included merged header skyrim_shared/refs/BSPointerHandleLookup.h
// ActorHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_immediate, a_resetAI, a_actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::IsGettingOnOffMount, kSitSleepShift, kSitSleepMask, kGettingOnOffMountBit, a_flag, a_value, ChangePackage::a_package, a_follower, a_subject, a_sitSleepState, a_furniture, kDoorSearchRadius, kHourStep, leader, leaderActor, sitSleepState, editorPackage, process, controller, furniture, Unk_NN slots, a_argN parameters, unkNN members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor;
class BGSScene;
class BSExtraData;
class CombatController;
class PackageTarget;
class TESBoundObject;
class TESObjectCELL;
class TESObjectREFR;

using ActorHandle = BSPointerHandle<Actor>;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

extern const std::uint32_t g_invalidHandle219e55c;  // rva: 0x219e55c

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06();
    virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C();
    virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10(); virtual void Unk_11(); virtual void Unk_12();
    virtual void Unk_13(); virtual void Unk_14(); virtual void Unk_15(); virtual void Unk_16(); virtual void Unk_17(); virtual void Unk_18();
    virtual void Unk_19(); virtual void Unk_1A(); virtual void Unk_1B(); virtual void Unk_1C(); virtual void Unk_1D(); virtual void Unk_1E();
    virtual void Unk_1F(); virtual void Unk_20(); virtual void Unk_21(); virtual void Unk_22(); virtual void Unk_23(); virtual void Unk_24();
    virtual void Unk_25(); virtual void Unk_26(); virtual void Unk_27(); virtual void Unk_28(); virtual void Unk_29(); virtual void Unk_2A();
    virtual void Unk_2B(); virtual void Unk_2C(); virtual void Unk_2D(); virtual void Unk_2E(); virtual void Unk_2F(); virtual void Unk_30();
    virtual void Unk_31(); virtual void Unk_32(); virtual void Unk_33(); virtual void Unk_34(); virtual void Unk_35(); virtual void Unk_36();
    virtual void Unk_37(); virtual void Unk_38(); virtual void Unk_39(); virtual void Unk_3A();

    bool IsTemporaryFormID() const;  // callee at 0x1e6010

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType      formType;         // 1A
    std::uint8_t  unk1B[5];         // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESPackage : public TESForm
{
public:
    bool         UnlocksDoorsAtEnd() const;   // callee at 0x4972e0
    bool         IsInterruptPackage() const;  // callee at 0x49c4d0
    std::int32_t GetInitialTargetCount();     // callee at 0x49c430

    std::uint8_t   unk20[0x20];  // 20
    PackageTarget* packTarg;     // 40
};
static_assert(offsetof(TESPackage, packTarg) == 0x40, "TESPackage::packTarg offset");

class Calendar
{
public:
    float GetHour() const;  // callee at 0x645fe0
};
extern Calendar* g_calendar21a05d0;  // rva: 0x21a05d0

enum class CHARACTER_FLAGS : std::uint32_t
{
    kChaseBip = 1 << 11
};

class bhkCharacterController
{
public:
    std::uint8_t  unk00[0x218];  // 000
    std::uint32_t flags;         // 218
};

enum class SIT_SLEEP_STATE : std::int32_t
{
    kNormal = 0,
    kIsSitting = 3,
    kIsSleeping = 7
};

enum class PROCESS_TYPE : std::int8_t
{
    kNone = -1,
    kHigh = 0
};

class ActorPackage
{
public:
    std::uint64_t unk00;    // 00
    TESPackage*   package;  // 08
    std::uint8_t  unk10[0x20];  // 10
};
static_assert(sizeof(ActorPackage) == 0x30, "ActorPackage size");

class AIProcess
{
public:
    bool                    IsInCommandState() const;                                   // callee at 0x6f5120
    bool                    IsFollower() const;                                         // callee at 0x6ea1a0
    ObjectRefHandle         GetTarget() const;                                          // callee at 0x6e9700
    void                    Function6e99e0(Actor* a_actor);                             // callee at 0x6e99e0
    void                    ClearCurrentDataforProcess(Actor* a_actor);                 // callee at 0x726820
    void                    SetTargetActivated(bool a_value);                           // callee at 0x6ea920
    bool                    CheckforNewPackage(Actor* a_actor, bool a_flag);            // callee at 0x6e8240
    void                    ChangePackage(Actor* a_actor, TESPackage* a_package);       // callee at 0x6fd590
    void                    SetPackageDoneOnce(bool a_value);                           // callee at 0x6eaad0
    bhkCharacterController* GetCharController();                                        // callee at 0x722110
    void                    Function7246a0(Actor* a_subject, SIT_SLEEP_STATE a_sitSleepState, const ObjectRefHandle& a_furniture, std::int32_t a_value);  // callee at 0x7246a0
    void                    Function6f6470();                                           // callee at 0x6f6470
    void                    Function6f64b0(std::int32_t a_arg1, void* a_arg2);  // callee at 0x6f64b0
    void                    SetNumberItemsActivate(std::int32_t a_value);               // callee at 0x6e97e0
    void                    SetCurrentActionComplete(bool a_value);                     // callee at 0x6e96b0
    void                    Function6f2230(void* a_value);                              // callee at 0x6f2230

    std::uint8_t unk00[0x18];     // 000
    ActorPackage currentPackage;  // 018
    float        unk048;          // 048
    std::uint8_t unk04C[0xEB];    // 04C
    PROCESS_TYPE processLevel;    // 137
};
static_assert(offsetof(AIProcess, unk048) == 0x48, "AIProcess::unk048 offset");
static_assert(offsetof(AIProcess, processLevel) == 0x137, "AIProcess::processLevel offset");

class ExtraDataList
{
public:
    void RemoveFollower(const ActorHandle& a_follower);  // callee at 0x162d80

    std::uint64_t unk00;     // 00
    BSExtraData*  data;      // 08
    void*         presence;  // 10
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Unk_3B(); virtual void Unk_3C(); virtual void Unk_3D(); virtual void Unk_3E(); virtual void Unk_3F(); virtual void Unk_40();
    virtual void Unk_41(); virtual void Unk_42(); virtual void Unk_43(); virtual void Unk_44(); virtual void Unk_45(); virtual void Unk_46();
    virtual void Unk_47(); virtual void Unk_48(); virtual void Unk_49();
    virtual BGSScene* GetCurrentScene() const;  // 4A
    virtual void Unk_4B(); virtual void Unk_4C(); virtual void Unk_4D(); virtual void Unk_4E(); virtual void Unk_4F(); virtual void Unk_50();
    virtual void Unk_51(); virtual void Unk_52(); virtual void Unk_53(); virtual void Unk_54(); virtual void Unk_55(); virtual void Unk_56();
    virtual void Unk_57(); virtual void Unk_58(); virtual void Unk_59(); virtual void Unk_5A(); virtual void Unk_5B(); virtual void Unk_5C();
    virtual void Unk_5D(); virtual void Unk_5E(); virtual void Unk_5F(); virtual void Unk_60(); virtual void Unk_61(); virtual void Unk_62();
    virtual void Unk_63(); virtual void Unk_64(); virtual void Unk_65(); virtual void Unk_66(); virtual void Unk_67(); virtual void Unk_68();
    virtual void Unk_69(); virtual void Unk_6A(); virtual void Unk_6B(); virtual void Unk_6C(); virtual void Unk_6D(); virtual void Unk_6E();
    virtual void Unk_6F(); virtual void Unk_70(); virtual void Unk_71(); virtual void Unk_72(); virtual void Unk_73(); virtual void Unk_74();
    virtual void Unk_75(); virtual void Unk_76(); virtual void Unk_77(); virtual void Unk_78(); virtual void Unk_79(); virtual void Unk_7A();
    virtual void Unk_7B(); virtual void Unk_7C(); virtual void Unk_7D(); virtual void Unk_7E(); virtual void Unk_7F(); virtual void Unk_80();
    virtual void Unk_81(); virtual void Unk_82(); virtual void Unk_83(); virtual void Unk_84(); virtual void Unk_85(); virtual void Unk_86();
    virtual void Unk_87(); virtual void Unk_88(); virtual void Unk_89(); virtual void Unk_8A(); virtual void Unk_8B(); virtual void Unk_8C();
    virtual void Unk_8D(); virtual void Unk_8E(); virtual void Unk_8F(); virtual void Unk_90(); virtual void Unk_91(); virtual void Unk_92();
    virtual void Unk_93(); virtual void Unk_94(); virtual void Unk_95(); virtual void Unk_96(); virtual void Unk_97(); virtual void Unk_98();
    virtual bool IsDead(bool a_notEssential = true) const;  // 99
    virtual void Unk_9A(); virtual void Unk_9B(); virtual void Unk_9C(); virtual void Unk_9D(); virtual void Unk_9E(); virtual void Unk_9F();
    virtual void Unk_A0(); virtual void Unk_A1();

    std::uint8_t   unk30[0x10];  // 30
    OBJ_REFR       data;         // 40
    TESObjectCELL* parentCell;   // 60
    std::uint64_t  unk68;        // 68
    ExtraDataList  extraList;    // 70
    std::uint8_t   unk88[0x18];  // 88
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class Actor : public TESObjectREFR
{
public:
    struct BOOL_BITS
    {
        enum : std::uint32_t
        {
            kEvpBuffered = 1 << 16,
            kResetAI = 1 << 17
        };
    };

    static constexpr std::uint32_t kSitSleepShift = 14;
    static constexpr std::uint32_t kSitSleepMask = 0xF;
    static constexpr std::uint32_t kGettingOnOffMountBit = 3;

    virtual void Unk_A2(); virtual void Unk_A3(); virtual void Unk_A4(); virtual void Unk_A5(); virtual void Unk_A6(); virtual void Unk_A7();
    virtual void Unk_A8(); virtual void Unk_A9(); virtual void Unk_AA(); virtual void Unk_AB(); virtual void Unk_AC(); virtual void Unk_AD();
    virtual void Unk_AE(); virtual void Unk_AF(); virtual void Unk_B0(); virtual void Unk_B1(); virtual void Unk_B2(); virtual void Unk_B3();
    virtual void Unk_B4(); virtual void Unk_B5(); virtual void Unk_B6(); virtual void Unk_B7(); virtual void Unk_B8(); virtual void Unk_B9();
    virtual void Unk_BA(); virtual void Unk_BB(); virtual void Unk_BC(); virtual void Unk_BD(); virtual void Unk_BE(); virtual void Unk_BF();
    virtual void Unk_C0(); virtual void Unk_C1(); virtual void Unk_C2(); virtual void Unk_C3(); virtual void Unk_C4(); virtual void Unk_C5();
    virtual void Unk_C6(); virtual void Unk_C7(); virtual void Unk_C8(); virtual void Unk_C9(); virtual void Unk_CA(); virtual void Unk_CB();
    virtual void Unk_CC(); virtual void Unk_CD(); virtual void Unk_CE(); virtual void Unk_CF(); virtual void Unk_D0(); virtual void Unk_D1();
    virtual void Unk_D2(); virtual void Unk_D3(); virtual void Unk_D4(); virtual void Unk_D5(); virtual void Unk_D6(); virtual void Unk_D7();
    virtual void Unk_D8(); virtual void Unk_D9(); virtual void Unk_DA(); virtual void Unk_DB(); virtual void Unk_DC(); virtual void Unk_DD();
    virtual void InitiateGetUpPackage();  // DE
    virtual void Unk_DF(); virtual void Unk_E0(); virtual void Unk_E1(); virtual void Unk_E2(); virtual void Unk_E3(); virtual void Unk_E4();
    virtual void StopCombat();  // E5

    void        EvaluatePackage(bool a_immediate, bool a_resetAI);  // compared: 0x67f7b0
    ActorHandle GetHandle();                                        // callee at 0x687400
    TESPackage* Function67f5b0() const;                             // callee at 0x67f5b0
    void        EndInterruptPackage(bool a_arg1);                   // callee at 0x687080

    SIT_SLEEP_STATE GetSitSleepState() const { return static_cast<SIT_SLEEP_STATE>((actorState1 >> kSitSleepShift) & kSitSleepMask); }

    // Whether the actor is getting on or off a mount.
    bool IsGettingOnOffMount() const { return ((boolFlags >> kGettingOnOffMountBit) & 1) != 0; }

    // The level the process runs at; an actor without a process has none.
    PROCESS_TYPE GetProcessLevel() const { return currentProcess ? currentProcess->processLevel : PROCESS_TYPE::kNone; }

    // The controller that moves the actor, or nothing without a process.
    bhkCharacterController* GetCharController() const { return currentProcess ? currentProcess->GetCharController() : nullptr; }

    // guess: ends the process's current action; out of line at 0x68cb60, where a merged unit has it
    void Function68cb60(std::int32_t a_arg1, void* a_arg2)
    {
        if (currentProcess) {
            currentProcess->Function6f6470();
            if (currentProcess) {
                currentProcess->Function6f64b0(a_arg1, a_arg2);
            }
        }
    }

    std::uint8_t      unkA0[0x28];       // 0A0
    std::uint32_t     actorState1;       // 0C8
    std::uint8_t      unkCC[0x1C];       // 0CC
    std::uint32_t     boolBits;          // 0E8
    std::uint8_t      unkEC[0xC];        // 0EC
    AIProcess*        currentProcess;    // 0F8
    std::uint8_t      unk100[0x60];      // 100
    CombatController* combatController;  // 160
    std::uint8_t      unk168[0x9C];      // 168
    std::uint32_t     boolFlags;         // 204
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "Actor::actorState1 offset");
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, combatController) == 0x160, "Actor::combatController offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

class PlayerCharacter : public Actor
{
public:
    bool Function7517d0() const;  // callee at 0x7517d0
};
extern Actor*           g_actor31df300;   // rva: 0x31df300
extern PlayerCharacter* g_player3230778;  // rva: 0x3230778

class TESDataHandler;
extern TESDataHandler* g_dataHandler219ded8;  // rva: 0x219ded8

// guess: visits the references near a point, or near two
void Function1ba6c0(TESDataHandler* a_arg1, TESObjectCELL* a_arg2, const NiPoint3& a_arg3, float a_arg4, const NiPoint3& a_arg5, float a_arg6, bool (*a_arg7)(TESObjectREFR*, void*), void* a_arg8);  // callee at 0x1ba6c0
bool UnLockDoorsatLocation(TESObjectREFR* a_arg1, void* a_arg2);  // callee at 0x6e6530
