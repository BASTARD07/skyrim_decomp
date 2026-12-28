// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the image's run-time type information; sibling sources, through merged units; the sources the included headers name).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::GetCharController and GetPhysicsWrapper from the merged skyrim_shared/actors/Actor_6a4a10.h
// Resemblance: the origin check reports Actor::GetCharController as similar to powerof3/CommonLibSSE@654e55f src/RE/A/Actor.cpp:380 (GPL-3.0); the body here comes from the merged header named above, and nothing was adapted from that file
// TESObjectREFR, Actor, PlayerCharacter, TESRace, RACE_DATA, IAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, only what this function uses; PlayerCharacter has further base classes that are left out
// ActorProcess, ActorMover, BSPathingRequest, PathingRequest, PathingRequestFlyLand, bhkCharacterController, BGSSoundDescriptorForm: STANDIN EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); partial views
// TESPackage, PACKAGE_DATA, PackageLocation: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views as in the merged skyrim_shared/actors/Actor_690780.h, which has a reference class of its own without a TESForm base
// Actor::Dismount, Actor::IsOnMount, Actor::GetMount, Actor::GetActorMover, ActorProcess::GetCharacterController_14067BDF0, ActorProcess::ComputeLastTimeProcessed, PackageLocation::SetLocReference, PackageLocation::~PackageLocation, PackageTarget::PackageTarget, bhkCharacterController::TryMoveTo, BGSSoundDescriptorForm::PlayMenuSound: CRASHLOGGER_PDB(59818@2026.10.24); ComputeLastTimeProcessed without its old-build address suffix
// Actor::IsInMidair, Actor::StopMovement_140600590: CRASHLOGGER_PDB(59818@2026.10.24); it lists the first under PlayerCharacter
// IAnimationGraphManagerHolder::GetGraphVariableInt, a_variableName, a_out: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetGraphVariableImpl2 there
// Actor::PutCreatedPackage, a_package, a_tempPackage, a_createdPackage, TESObjectREFR::CreateRefHandle, Actor::currentProcess, Actor::race, Actor::boolFlags, BOOL_FLAGS, kGettingOnOffMount, TESRace::data, mountOffset, dismountOffset, mountCameraOffset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GeneralFlag, kMustComplete, packFlags, packData, packTarg, procedureType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PACKAGE_PROCEDURE_TYPE, kUseWeapon: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); one list for the package type and the procedure here
// TESPackage::CreatePackage: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim/ai/TESPackage_680db0.h
// bhkCharacterController::Unk_02 to Unk_0F, bhkCharacterController::GetHavokObject, GetPhysicsWrapper: GUESS(low); as in the merged skyrim_shared/actors/Actor_6a4a10.h
// Actor::InitiateClearMountPosition: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim_shared/refs/TESObjectREFR_69ff80.h
// Actor::EndCurrentPackage, Actor::Function6cc910, TESObjectREFR::Function78d0d0, ActorMover::Function791800, ActorMover::Function792040, outRequest, PathingRequestFlyLand::Function4f6ed0, PathingRequest::GetTypeId, PlayerCharacter::Function756c10, ActorProcess::Function725be0, ActorProcess::Function728710, TESPackage::Function497dd0, TESPackage::Function4982d0, PackageLocation::PackageLocation, PackageTarget::~PackageTarget, PackageTarget::Function4a5bd0, PackageTarget::Function4a5c90, Function5e9ae0, Function66cea0, a_object, a_filter: GUESS(low); as in the merged units for these addresses
// ActorProcess::Function725c00, a_x, a_y, a_z, MoveOptions1063e80, unk0 to unk4, a_position, a_options, a_ref, a_clear, a_other, a_location, a_target, a_reference, a_handle, a_newType, a_actor, wrapper, controller, havokObject: GUESS(low)
// Actor::IsGettingOnOffMount, Actor::SetGettingOnOffMount, Actor::CanStartDismount, PackageTarget::SetReference, kGettingOnOffMountShift, kPackageFlag1, kPackageContext, kJumpStateName_191c5e8, g_actor31df300, g_player3230778: GUESS(low)
// unk*, Unk_*: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h; BSTSmartPointer: from bscore/BSTSmartPointer_739a40.h; bhkWorldObject, hkpWorldObject, CFilter: from bshavok/bhkWorld_bd3a00.h; BSTEventSink: from bscore/BSTEventSink.h; TESForm: from skyrim_shared/forms/TESForm_2e1810.h; BSPointerHandle, BSHandleRefObject, NiPointer: from skyrim_shared/refs/BSPointerHandle_5e4540.h; BSFixedStringCI: from unmapped/support/FreeFunction_549640.h; labelled there
// a_flag, a_mount, a_set, a_type, a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PackageTarget, ActorProcess::processLevel, kDismountActor, TESPackage::CopyAllFlags: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTSmartPointer_739a40.h"
#include "bshavok/bhkWorld_bd3a00.h"
#include "bscore/BSTEventSink.h"
#include "skyrim_shared/forms/TESForm_2e1810.h"
#include "skyrim_shared/refs/BSPointerHandle_5e4540.h"
#include "unmapped/support/FreeFunction_549640.h"

class Actor;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// The allocation context the package functions switch to; what the number stands for is unknown.
constexpr std::uint32_t kPackageContext = 0x70;

// The game's sound record.
class BGSSoundDescriptorForm
{
public:
    void PlayMenuSound();  // callee at 0x992170
};

// The sound the menus play for something that is not possible, found once and kept.
BGSSoundDescriptorForm* Function5e9ae0();  // callee at 0x5e9ae0

// What a move test of the character controller takes into account.
struct MoveOptions1063e80
{
    bool unk0;  // 0; set for everyone but the player
    bool unk1;  // 1
    bool unk2;  // 2
    bool unk3;  // 3
    bool unk4;  // 4
};
static_assert(sizeof(MoveOptions1063e80) == 0x5, "MoveOptions1063e80 size");

// Moves an actor through the physics world.
class bhkCharacterController : public NiRefObject
{
public:
    virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06(); virtual void Unk_07();
    virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C(); virtual void Unk_0D();
    virtual void Unk_0E(); virtual void Unk_0F();
    virtual hkpWorldObject* GetHavokObject() const;  // 10; the object of the physics library the controller moves

    bool TryMoveTo(const NiPoint3& a_position, const MoveOptions1063e80& a_options, bool a_flag);  // callee at 0x1063e80
};

// The types of package, which also number the procedures.
enum class PACKAGE_PROCEDURE_TYPE : std::uint32_t
{
    kDismountActor = 22,
    kUseWeapon = 42
};

// Where a package takes place.
class PackageLocation
{
public:
    PackageLocation();                                 // callee at 0x4a3370
    ~PackageLocation();                                // callee at 0x4a3460
    void SetLocReference(TESObjectREFR* a_reference);  // callee at 0x4a36b0

    std::uint64_t unk00[3];  // 00
};
static_assert(sizeof(PackageLocation) == 0x18, "PackageLocation size");

// What a package acts on.
class PackageTarget
{
public:
    PackageTarget();                                       // callee at 0x4a5820
    ~PackageTarget();                                      // callee at 0x4a5a20
    void Function4a5bd0(std::uint32_t a_newType);          // callee at 0x4a5bd0; presumably sets the target type
    void Function4a5c90(const ObjectRefHandle& a_handle);  // callee at 0x4a5c90; stores the handle of a reference target

    // Makes a reference the target.
    void SetReference(TESObjectREFR* a_reference);

    std::uint64_t unk00[3];  // 00
};
static_assert(sizeof(PackageTarget) == 0x18, "PackageTarget size");

// A flag next to kMustComplete that has no community name.
constexpr std::uint32_t kPackageFlag1 = 1u << 1;

struct PACKAGE_DATA
{
    enum GeneralFlag : std::uint32_t
    {
        kMustComplete = 1u << 2
    };

    std::uint32_t packFlags;  // 00
    std::uint32_t unk04[2];   // 04
};
static_assert(sizeof(PACKAGE_DATA) == 0xC, "PACKAGE_DATA size");

// Something an actor is told to do.
class TESPackage : public TESForm
{
public:
    static TESPackage* CreatePackage(PACKAGE_PROCEDURE_TYPE a_type);  // callee at 0x496a80

    void Function497dd0(const PackageLocation* a_location);  // callee at 0x497dd0; presumably copies the location
    void Function4982d0(const PackageTarget* a_target);      // callee at 0x4982d0; presumably copies the target
    void CopyAllFlags(const TESPackage* a_other);            // callee at 0x496fb0

    PACKAGE_DATA           packData;       // 20
    std::uint32_t          unk2C;          // 2C
    std::uint64_t          unk30[2];       // 30
    PackageTarget*         packTarg;       // 40
    std::uint64_t          unk48[18];      // 48
    PACKAGE_PROCEDURE_TYPE procedureType;  // D8
    std::uint32_t          unkDC;          // DC
};
static_assert(offsetof(TESPackage, packData) == 0x20, "TESPackage::packData offset");
static_assert(offsetof(TESPackage, packTarg) == 0x40, "TESPackage::packTarg offset");
static_assert(offsetof(TESPackage, procedureType) == 0xD8, "TESPackage::procedureType offset");
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");

// What a path is asked for.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();              // 00
    virtual std::uint32_t GetTypeId() const;  // 01
};

class PathingRequest : public BSPathingRequest
{
};

// A request to fly down and land.
class PathingRequestFlyLand : public PathingRequest
{
public:
    static std::uint32_t Function4f6ed0();  // callee at 0x4f6ed0; the type number of the class
};

// Moves an actor along its path.
class ActorMover
{
public:
    bool Function791800();                                             // callee at 0x791800
    void Function792040(BSTSmartPointer<PathingRequest>& outRequest);  // callee at 0x792040; guess: hands out the current request
};

// What runs an actor: its package and how closely the game follows it.
class ActorProcess
{
public:
    bhkCharacterController* GetCharacterController_14067BDF0();                                // callee at 0x722110
    void                    Function725c00(Actor* a_mount, float a_x, float a_y, float a_z);  // callee at 0x725c00; guess: works out and keeps the place beside the mount
    const NiPoint3&         Function725be0() const;                                           // callee at 0x725be0; the place that Function725c00 keeps
    void                    ComputeLastTimeProcessed();                                       // callee at 0x6e8370
    void                    Function728710();                                                 // callee at 0x728710

    std::uint64_t unk00[4];      // 000
    TESPackage*   package;       // 020
    std::uint64_t unk28[33];     // 028
    std::uint8_t  unk130[7];     // 130
    std::uint8_t  processLevel;  // 137; 0 is the most detailed
};
static_assert(offsetof(ActorProcess, package) == 0x20, "ActorProcess::package offset");
static_assert(offsetof(ActorProcess, processLevel) == 0x137, "ActorProcess::processLevel offset");

struct RACE_DATA
{
    std::uint32_t unk00[32];          // 00
    NiPoint3      mountOffset;        // 80
    NiPoint3      dismountOffset;     // 8C
    NiPoint3      mountCameraOffset;  // 98
};
static_assert(sizeof(RACE_DATA) == 0xA4, "RACE_DATA size");

class TESRace : public TESForm
{
public:
    std::uint64_t unk20[25];  // 020
    RACE_DATA     data;       // 0E8
};
static_assert(offsetof(TESRace, data) == 0xE8, "TESRace::data offset");

// Something that is moved by behavior graphs.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
    virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06();
    virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C();
    virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10();
    virtual bool GetGraphVariableInt(const BSFixedString& a_variableName, std::int32_t& a_out) const;  // 11
};
static_assert(sizeof(IAnimationGraphManagerHolder) == 0x8, "IAnimationGraphManagerHolder size");

// An object placed in the world.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    ObjectRefHandle CreateRefHandle();                      // callee at 0x2f60c0
    static void     Function78d0d0(TESObjectREFR* a_ref);  // callee at 0x78d0d0

    virtual void Unk_3B(); virtual void Unk_3C(); virtual void Unk_3D(); virtual void Unk_3E(); virtual void Unk_3F(); virtual void Unk_40();
    virtual void Unk_41(); virtual void Unk_42(); virtual void Unk_43(); virtual void Unk_44(); virtual void Unk_45(); virtual void Unk_46();
    virtual void Unk_47(); virtual void Unk_48(); virtual void Unk_49(); virtual void Unk_4A(); virtual void Unk_4B(); virtual void Unk_4C();
    virtual void Unk_4D(); virtual void Unk_4E(); virtual void Unk_4F(); virtual void Unk_50(); virtual void Unk_51(); virtual void Unk_52();
    virtual void Unk_53(); virtual void Unk_54(); virtual void Unk_55(); virtual void Unk_56(); virtual void Unk_57(); virtual void Unk_58();
    virtual void Unk_59(); virtual void Unk_5A(); virtual void Unk_5B(); virtual void Unk_5C(); virtual void Unk_5D(); virtual void Unk_5E();
    virtual void Unk_5F(); virtual void Unk_60(); virtual void Unk_61(); virtual void Unk_62(); virtual void Unk_63(); virtual void Unk_64();
    virtual void Unk_65(); virtual void Unk_66(); virtual void Unk_67(); virtual void Unk_68(); virtual void Unk_69(); virtual void Unk_6A();
    virtual void Unk_6B(); virtual void Unk_6C(); virtual void Unk_6D(); virtual void Unk_6E(); virtual void Unk_6F(); virtual void Unk_70();
    virtual void Unk_71(); virtual void Unk_72(); virtual void Unk_73(); virtual void Unk_74(); virtual void Unk_75(); virtual void Unk_76();
    virtual void Unk_77(); virtual void Unk_78(); virtual void Unk_79(); virtual void Unk_7A(); virtual void Unk_7B(); virtual void Unk_7C();
    virtual void Unk_7D(); virtual void Unk_7E(); virtual void Unk_7F(); virtual void Unk_80(); virtual void Unk_81(); virtual void Unk_82();
    virtual void Unk_83(); virtual void Unk_84(); virtual void Unk_85(); virtual void Unk_86(); virtual void Unk_87(); virtual void Unk_88();
    virtual void Unk_89(); virtual void Unk_8A(); virtual void Unk_8B(); virtual void Unk_8C(); virtual void Unk_8D(); virtual void Unk_8E();
    virtual void Unk_8F(); virtual void Unk_90(); virtual void Unk_91(); virtual void Unk_92(); virtual void Unk_93(); virtual void Unk_94();
    virtual void Unk_95(); virtual void Unk_96(); virtual void Unk_97(); virtual void Unk_98(); virtual void Unk_99(); virtual void Unk_9A();
    virtual void Unk_9B(); virtual void Unk_9C(); virtual void Unk_9D(); virtual void Unk_9E(); virtual void Unk_9F(); virtual void Unk_A0();
    virtual void Unk_A1();

    std::uint64_t unk40[12];  // 40
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

inline void PackageTarget::SetReference(TESObjectREFR* a_reference)
{
    Function4a5c90(a_reference->CreateRefHandle());
}

class Actor : public TESObjectREFR
{
public:
    enum BOOL_FLAGS : std::uint32_t
    {
        kGettingOnOffMount = 1u << 3
    };
    static constexpr std::uint32_t kGettingOnOffMountShift = 3;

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
    virtual void Unk_DE();
    virtual void PutCreatedPackage(TESPackage* a_package, bool a_tempPackage, bool a_createdPackage);  // DF

    bool        Dismount();                         // compared: 0x6ac260
    bool        IsOnMount() const;                  // callee at 0x285a30
    bool        GetMount(NiPointer<Actor>& a_mount);  // callee at 0x6d32c0
    bool        IsInMidair();                       // callee at 0x6747f0; whether the mount is in the air
    ActorMover* GetActorMover();                    // callee at 0x6a5540
    void        EndCurrentPackage(std::uint32_t a_value);  // callee at 0x687080
    void        InitiateClearMountPosition();       // callee at 0x6ac730
    void        Function6cc910(bool a_flag);        // callee at 0x6cc910
    void        StopMovement_140600590();           // callee at 0x6a61f0

    // The controller that moves the actor, or nothing without a process.
    bhkCharacterController* GetCharController() const { return currentProcess ? currentProcess->GetCharacterController_14067BDF0() : nullptr; }

    bool IsGettingOnOffMount() const { return ((boolFlags >> kGettingOnOffMountShift) & 1) != 0; }

    // Marks the actor as busy with a mount, or no longer busy. guess: the clearing half, which nothing here uses
    void SetGettingOnOffMount(bool a_set)
    {
        if (a_set) {
            boolFlags |= kGettingOnOffMount;
        } else {
            boolFlags &= ~kGettingOnOffMount;
        }
        if (currentProcess && currentProcess->processLevel <= 1) {
            currentProcess->Function728710();
        }
        Function6cc910(false);
    }

    // Whether neither the mount is in the air nor the rider in the middle of a jump.
    bool CanStartDismount();

    std::uint64_t unk0A0[11];      // 0A0
    ActorProcess* currentProcess;  // 0F8
    std::uint64_t unk100[31];      // 100
    TESRace*      race;            // 1F8
    std::uint32_t unk200;          // 200
    std::uint32_t boolFlags;       // 204
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

class PlayerCharacter : public Actor
{
public:
    void Function756c10(bool a_set);  // callee at 0x756c10; whether the game steers the player away from a place
};

// The engine's wrapper of the physics object that an actor's controller moves, or null.
inline bhkWorldObject* GetPhysicsWrapper(const Actor* a_actor)
{
    bhkWorldObject*               wrapper = nullptr;
    bhkCharacterController* const controller = a_actor->GetCharController();
    if (controller) {
        const hkpWorldObject* const havokObject = controller->GetHavokObject();
        if (havokObject) {
            // the physics library keeps its owner as a plain number
            wrapper = reinterpret_cast<bhkWorldObject*>(havokObject->userData);
        }
    }
    return wrapper;
}

// Gives the object a new collision filter.
void Function66cea0(bhkWorldObject* a_object, CFilter a_filter);  // callee at 0x66cea0

extern const char       kJumpStateName_191c5e8[];  // rva: 0x191c5e8
extern Actor*           g_actor31df300;            // rva: 0x31df300; the player's actor
extern PlayerCharacter* g_player3230778;           // rva: 0x3230778
