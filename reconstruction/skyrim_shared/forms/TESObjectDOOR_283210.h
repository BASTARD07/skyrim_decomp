// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the public Fallout 4 sibling decompilation; names of the 2013 symbol map through a merged unit; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140330000_b_f4_mnipoint3copy-nipoint3ops-nipoint3.cpp:602
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140315bb0.cpp:79 resembles REFR_LOCK::IsLocked (named by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (named by the origin check; the body is the one of the merged skyrim_shared/actors/Actor_73c5c0.h)
// TESKey, TESObjectMISC, TESBoundAnimObject, REFR_LOCK, ExtraLock, BSExtraData, BaseExtraList, DoorTeleportData, ExtraDataList, TESObjectREFR, AIProcess, Actor, Character, PlayerCharacter, PlayerFlags, TES, TESObjectDOOR, BGSOpenCloseForm, BGSSoundDescriptorForm, BSSoundHandle, BSAudioManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, declared here because the merged views leave out or hide the members that this function reads
// REFR_LOCK::Flag, REFR_LOCK::kLocked, REFR_LOCK::IsLocked, REFR_LOCK::SetLocked, baseLevel, key, REFR_LOCK::flags, ExtraLock::lock, BSExtraData::GetType, BSExtraData::IsNotEqual, BSExtraData::next, BaseExtraList::data, BaseExtraList::presence, PresenceBitfield, _extraData, _lock, soundID, assumeSuccess, BSSoundHandle::state, TESObjectREFR::data, parentCell, loadedData, LOADED_REF_DATA, extraList, refScale, modelState, preDestroyed, Get3D2, GetLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SIT_SLEEP_STATE, SIT_SLEEP_STATE::kNormal, BOOL_BITS, kForceUpdateQuestTarget, boolBits, updateTargetTimer, criticalStage, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent, currentProcess, playerFlags, isLoading, shouldUpdateCrosshair, IsOnMount, OPEN_STATE, OPEN_STATE::kNone, GetOpenState, NiAVObject, TESObjectCELL, TESWorldSpace, BSAudioManager::GetSingleton, TESObjectDOOR::Flag, kAutomatic, openSound, closeSound, loopSound, TESObjectDOOR::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_targetRef, a_activatorRef, a_object, a_targetCount, a_defaultProcessingOnly, a_locked, a_descriptor, a_flags, a_position, a_cell, a_activator, a_arg2, a_arg3, a_arg4, a_count, a_actor, a_ref, a_ownership, a_crime, a_location, a_type, a_escaped, a_target, a_door, a_rhs, PACKAGE_OBJECT_TYPE::kNone, IsIgnored: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSoundHandle::IsValid, BSSoundHandle::Play, BSSoundHandle::SetPosition, BuildSoundDataFromDescriptor, PlayMenuSound, GetLockData, GetOwner, TryBeginLockPicking, TESObjectREFR::SetPosition, SetRotationX, MoveRefToNewSpace, GetFadeState, StopMovement, ShowNotification991a30: CRASHLOGGER_PDB(59818@2026.10.24)
// TryBeginLockPicking: as in the merged TESObjectCONT_281c10.h; the merged unit of 0x94dc60 calls it LockpickingMenu::OpenLockpickingMenu. BuildSoundDataFromDescriptor and LinkRandomTeleportDoors: the merged units of 0xccb320 and 0x285080 use stand-in types for the descriptor and for the doors
// FADE_STATE, FADE_STATE::kNormal, kOut, kTeleportOut: CRASHLOGGER_PDB(59818@2026.10.24)
// GetTeleportData, SetRotationZ: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESObjectDOOR::Activate, GetTeleportCell, GetTeleportWorldSpace, GetTeleportPosition, GetTeleportRotation, GetActivateLoopSound, SetActivateLoopSound, AddLockChange, ActivateRef, IsEscortingPlayer, TrespassAlarm, HasObjects, PACKAGE_OBJECT_TYPE, IsSleepingorResting, SetEscaping, HandleActivate, FindRandomTeleportTarget, LinkRandomTeleportDoors, CanActorIgnoreLock, BSsprintf: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FadeOut: SYMBOLS(tesv-2013-map); named in the merged reconstruction/skyrim/ai/AIProcess_6fe0b0.cpp
// kIgnoredBit, AsActor, GetHandle7E8, GetOccupiedFurniture725300, randomTeleportCount, Function6af250, Function685360, Function169a90, Function1a2200, Function965710, Slot*, unk*: GUESS(low)
// a_x, a_y, a_z, a_handle, a_sound, a_worldSpace, a_trigger, a_teleport, a_heading, a_matched, a_escaping, a_flag, a_destination, a_activate, a_movement, a_buffer, a_size, a_format, a_text, a_cancelIfAlreadyQueued, a_arg: GUESS(low)
// a_radians: GUESS(low)
// g_actor31df300, g_player3230778, g_lockpick31df2b0, g_tes32303b8, g_activated31a5618, g_noTeleportText207b110, g_unlockedFormat20ac1b8, g_unlockSound1817908: GUESS(low)
// TESForm, FormType, TESObject, TESBoundObject, TESFullName, TESModelTextureSwap, BGSDestructibleObjectForm: from TESBoundObject_262530.h; MagicTarget, ActorValueOwner, ActorState, ActorState1, sitSleepState, IPostAnimationChannelUpdateFunctor: from skyrim_shared/actors/MagicTarget_73c5c0.h and ActorState_785fe0.h; OBJ_REFR, NiPoint3: from skyrim_shared/refs/OBJ_REFR_2e1810.h
// BSPointerHandle, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h and BSHandleRefObject.h; BSTEventSink, IAnimationGraphManagerHolder, BSReadWriteLock, BSISoundDescriptor: from the other included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsaudio/BSISoundDescriptor.h"
#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTEventSink.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "skyrim_shared/actors/ActorState_785fe0.h"
#include "skyrim_shared/actors/MagicTarget_73c5c0.h"
#include "skyrim_shared/forms/TESBoundObject_262530.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "skyrim_shared/refs/OBJ_REFR_2e1810.h"

class Actor;
class BSTransformDeltaEvent;
class NiAVObject;
class TESObjectCELL;
class TESObjectREFR;
class TESWorldSpace;
class bhkCharacterMoveFinishEvent;
struct LOADED_REF_DATA;
struct PresenceBitfield;

enum class SIT_SLEEP_STATE : std::uint32_t
{
    kNormal = 0
};

enum class PACKAGE_OBJECT_TYPE : std::uint32_t
{
    kNone = 0
};

enum class FADE_STATE : std::uint32_t
{
    kNormal = 0,
    kOut = 2,
    kTeleportOut = 4
};

// An item without a use of its own. Partial view: the parts after the name are left out.
class TESObjectMISC : public TESBoundObject, public TESFullName
{
};

class TESKey : public TESObjectMISC
{
};

// The lock of a door or a container.
struct REFR_LOCK
{
    enum Flag : std::uint8_t
    {
        kLocked = 1 << 0
    };

    bool IsLocked() const { return (flags & kLocked) != 0; }
    void SetLocked(bool a_locked);  // callee at 0x180d30

    std::uint8_t baseLevel;  // 00
    TESKey*      key;        // 08
    std::uint8_t flags;      // 10
};
static_assert(offsetof(REFR_LOCK, flags) == 0x10, "REFR_LOCK::flags offset");

// One further piece of data of a reference.
class BSExtraData
{
public:
    virtual ~BSExtraData();                                   // 00
    virtual std::uint32_t GetType() const = 0;                // 01
    virtual bool          IsNotEqual(const BSExtraData* a_rhs) const;  // 02

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

// The lock as further data of a reference.
class ExtraLock : public BSExtraData
{
public:
    REFR_LOCK* lock;  // 10
};
static_assert(offsetof(ExtraLock, lock) == 0x10, "ExtraLock::lock offset");

// Partial view: where a door leads.
class DoorTeleportData
{
public:
    TESObjectCELL*  GetTeleportCell() const;        // callee at 0x1918a0
    TESWorldSpace*  GetTeleportWorldSpace() const;  // callee at 0x191a00
    const NiPoint3& GetTeleportPosition() const;    // callee at 0x191880
    const NiPoint3& GetTeleportRotation() const;    // callee at 0x191890
};

// Names a sound that is playing or could be played.
class BSSoundHandle
{
public:
    BSSoundHandle() : soundID(static_cast<std::uint32_t>(-1)), assumeSuccess(false), state(0) {}

    bool IsValid() const;                               // callee at 0xcc9730
    bool Play();                                        // callee at 0xcc95d0
    bool SetPosition(float a_x, float a_y, float a_z);  // callee at 0xcc99c0

    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint32_t state;          // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

class BSAudioManager
{
public:
    static BSAudioManager* GetSingleton();  // callee at 0xcca610

    bool BuildSoundDataFromDescriptor(BSSoundHandle& a_handle, BSISoundDescriptor& a_descriptor, std::uint32_t a_flags);  // callee at 0xccb320
};

class BGSSoundDescriptorForm : public TESForm, public BSISoundDescriptor
{
public:
    void PlayMenuSound();  // callee at 0x992170
};

class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

// The further data of a reference.
class ExtraDataList
{
public:
    void GetActivateLoopSound(BSSoundHandle& a_sound) const;  // callee at 0x164bd0
    void SetActivateLoopSound(const BSSoundHandle& a_sound);  // callee at 0x1613e0
    void Function169a90();                                    // callee at 0x169a90

    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// A thing placed in the world. Partial view: the slots after the one used are left out.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    // The bit of the flags of a form that is not there for the game.
    static constexpr std::uint32_t kIgnoredBit = 23;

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
    virtual NiAVObject* Get3D2() const;  // 70

    bool              IsIgnored() const { return ((formFlags >> kIgnoredBit) & 1) != 0; }
    Actor*            AsActor();
    DoorTeleportData* GetTeleportData() const;                                               // callee at 0x301090
    REFR_LOCK*        GetLock() const;                                                       // callee at 0x301360
    ExtraLock*        GetLockData() const;                                                   // callee at 0x301580
    TESForm*          GetOwner() const;                                                      // callee at 0x300440
    void              TryBeginLockPicking();                                                 // callee at 0x94dc60
    void              AddLockChange();                                                       // callee at 0x2df840
    void              SetPosition(const NiPoint3& a_position);                               // callee at 0x2f0ef0
    void              SetRotationX(float a_radians);                                           // callee at 0x2f0d20
    void              SetRotationZ(float a_radians);                                           // callee at 0x2f0e20
    void              MoveRefToNewSpace(TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace);  // callee at 0x2f1e50

    // callee at 0x2f11b0
    bool ActivateRef(TESObjectREFR* a_activator, std::uint8_t a_arg2, TESBoundObject* a_object, std::int32_t a_count, bool a_defaultProcessingOnly);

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
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// What an actor is busy with. Partial view.
class AIProcess
{
public:
    BSPointerHandle<TESObjectREFR> GetOccupiedFurniture725300() const;  // callee at 0x725300

    FADE_STATE GetFadeState() const;                                            // callee at 0x6fe000
    void       FadeOut(Actor* a_actor, TESObjectREFR* a_trigger, bool a_teleport);  // callee at 0x6fe0b0
};

// Partial view: the slots are left out, and the members after the process are counted in the gap.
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
    enum BOOL_BITS : std::uint32_t
    {
        kForceUpdateQuestTarget = 1 << 13
    };

    bool         IsOnMount() const;      // callee at 0x285a30
    std::int32_t Function6af250();       // callee at 0x6af250; guess: how closely the actor is processed, 0 for fully
    bool         IsEscortingPlayer();    // callee at 0x6a00c0
    void         StopMovement();         // callee at 0x6a61f0
    void         TrespassAlarm(TESObjectREFR* a_ref, TESForm* a_ownership, std::int32_t a_crime);                          // callee at 0x683c70
    bool         Function685360(TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace, float a_heading, NiPoint3& a_location);  // callee at 0x685360, moves the point a step ahead

    // Whether the actor carries at least a_count of the object. callee at 0x68be80
    bool HasObjects(TESBoundObject* a_object, PACKAGE_OBJECT_TYPE a_type, std::int32_t a_count, std::uint32_t a_arg4, PACKAGE_OBJECT_TYPE& a_matched) const;

    std::uint32_t boolBits;           // 0E8
    float         updateTargetTimer;  // 0EC
    std::uint32_t criticalStage;      // 0F0
    std::uint32_t unk0F4;             // 0F4
    AIProcess*    currentProcess;     // 0F8
    std::uint64_t unk100[0x36];       // 100
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(sizeof(Actor) == 0x2B0, "Actor size");

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

class Character : public Actor
{
};

// The single bits of the player.
struct PlayerFlags
{
    std::uint8_t unk0[4];                    // 0
    bool         isLoading : 1;              // 4
    bool         shouldUpdateCrosshair : 1;  // 4
};

// Partial view: the event bases after the character are counted in the gap.
class PlayerCharacter : public Character
{
public:
    bool IsSleepingorResting() const;                   // callee at 0x741350
    void SetEscaping(bool a_escaping, bool a_escaped);  // callee at 0x75a890

    BSPointerHandle<TESObjectREFR> GetHandle7E8() const { return unk7E8; }

    std::uint64_t                  unk2B0[0x90];  // 2B0
    std::uint32_t                  unk730;        // 730
    std::uint32_t                  unk734;        // 734
    std::uint64_t                  unk738[0x16];  // 738
    BSPointerHandle<TESObjectREFR> unk7E8;        // 7E8
    std::uint32_t                  unk7EC;        // 7EC
    std::uint64_t                  unk7F0[0x7F];  // 7F0
    PlayerFlags                    playerFlags;   // BE8
};
static_assert(offsetof(PlayerCharacter, unk730) == 0x730, "PlayerCharacter::unk730 offset");
static_assert(offsetof(PlayerCharacter, unk7E8) == 0x7E8, "PlayerCharacter::unk7E8 offset");
static_assert(offsetof(PlayerCharacter, playerFlags) == 0xBE8, "PlayerCharacter::playerFlags offset");

// The loaded world. Partial view.
class TES
{
public:
    bool Function1a2200(const TESObjectCELL* a_cell, bool a_flag) const;  // callee at 0x1a2200
};

// Something that can be opened and closed. Partial view.
class BGSOpenCloseForm
{
public:
    virtual ~BGSOpenCloseForm();  // 00

    enum class OPEN_STATE : std::int32_t
    {
        kNone = 0
    };

    static OPEN_STATE GetOpenState(const TESObjectREFR* a_ref);                              // callee at 0x1da110
    static void       HandleActivate(TESObjectREFR* a_target, TESObjectREFR* a_activator);  // callee at 0x1d9590
};

class TESBoundAnimObject : public TESBoundObject
{
};

// A door. Partial view: the two empty bases for magic, at 90 and 91, are counted in the gap.
class TESObjectDOOR :
    public TESBoundAnimObject,         // 00
    public TESFullName,                // 30
    public TESModelTextureSwap,        // 40
    public BGSDestructibleObjectForm,  // 78
    public BGSOpenCloseForm            // 88
{
public:
    enum Flag : std::uint8_t
    {
        kAutomatic = 1 << 1
    };

    bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount) override;  // 37, compared: 0x283210

    TESObjectREFR* FindRandomTeleportTarget(TESObjectREFR* a_door, TESObjectREFR* a_activator);                            // callee at 0x284d90
    static void    LinkRandomTeleportDoors(TESObjectREFR* a_door, TESObjectREFR* a_destination);                          // callee at 0x285080
    static bool    CanActorIgnoreLock(TESObjectREFR* a_door, Actor* a_actor, bool a_activate, bool a_movement);  // callee at 0x2844d0

    std::uint64_t           unk90;                // 90
    BGSSoundDescriptorForm* openSound;            // 98
    BGSSoundDescriptorForm* closeSound;           // A0
    BGSSoundDescriptorForm* loopSound;            // A8
    std::uint8_t            flags;                // B0
    std::uint64_t           unkB8[2];             // B8
    std::uint32_t           randomTeleportCount;  // C8
};
static_assert(offsetof(TESObjectDOOR, openSound) == 0x98, "TESObjectDOOR::openSound offset");
static_assert(offsetof(TESObjectDOOR, flags) == 0xB0, "TESObjectDOOR::flags offset");
static_assert(offsetof(TESObjectDOOR, randomTeleportCount) == 0xC8, "TESObjectDOOR::randomTeleportCount offset");

int  BSsprintf(char* a_buffer, std::size_t a_size, const char* a_format, ...);                          // callee at 0x118990
void ShowNotification991a30(const char* a_text, const char* a_sound, bool a_cancelIfAlreadyQueued);  // callee at 0x991a30
void Function965710(std::uint32_t a_arg);                                                            // callee at 0x965710, declared only

extern Actor*           g_actor31df300;            // data at 0x31df300; the player as an actor
extern PlayerCharacter* g_player3230778;           // data at 0x3230778
extern TESBoundObject*  g_lockpick31df2b0;         // data at 0x31df2b0
extern TES*             g_tes32303b8;              // data at 0x32303b8
extern TESObjectREFR*   g_activated31a5618;        // data at 0x31a5618; guess: the door that a key is opening
extern const char*      g_noTeleportText207b110;   // data at 0x207b110
extern const char*      g_unlockedFormat20ac1b8;   // data at 0x20ac1b8
extern const char       g_unlockSound1817908[];    // rva: 0x1817908
