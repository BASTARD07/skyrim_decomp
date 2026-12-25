// Source exposure: mixed (sibling sources; community declarations; merged units of this project; the pinned image listing; the executable's run-time type information).
// Code origin: adapted from the cited sibling body, which is the horse's, and corrected to the pinned image listing; declarations follow the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: DragonCameraState::HandleLookInput from HorseCameraState::HandleLookInput, and NiPoint2::operator+=, from the cited sibling
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_7_f2.cpp:186
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_a_f2.cpp:112 resembles NiPoint2::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:14297 resembles NiPoint2::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint2.cpp:58 (MIT): NiPoint2::operator+= has the same shape
// DragonCameraState, DragonCameraState::HandleLookInput, dragonHandle, unkEC, unkF0, unkF4, lockedOnTarget, unkFC, unk100, unk104, unk108, targetLockHandle: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// NiPoint2, NiPoint3, NiQuaternion, NiNode, NiAVObject, w, x, y, z, a_input, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint2::operator+=: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Begin, End, Update, GetRotation, GetTranslation, SaveGame, LoadGame, Revert, SetCameraHandle, Unk_0A, ProcessWeaponDrawnChange, GetFreeRotationMode, SetFreeRotationMode, UpdateRotation, ThirdPersonState::HandleLookInput, RefHandle, BSTSmartPointer, BGSLoadFormBuffer, BGSSaveFormBuffer, a_nextState, a_buf, a_handle, a_drawn, a_weaponSheathed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slots
// TESCameraState, TESCameraState::camera, TESCameraState::id, PlayerInputHandler, PlayerInputHandler::inputEventHandlingEnabled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ThirdPersonState, thirdPersonCameraObj, thirdPersonFOVControl, translation, rotation, posOffsetExpected, posOffsetActual, targetZoomOffset, currentZoomOffset, targetYaw, currentYaw, savedZoomOffset, pitchZoomOffset, collisionPos, collisionPosValid, animatedBoneName, animationRotation, freeRotation, freeRotationEnabled, stateNotActive, toggleAnimCam, applyOffsets: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, Actor, PlayerCharacter, PlayerCamera, TESCamera, PlayerControls: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Character: EXE_RTTI; the base of the player
// Character::GetRotationX: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged skyrim_shared/actors/Character.h
// g_player3230778: GUESS(low); the name most merged units use for this global
// PlayerCamera::Function8fb240, PlayerControls::Function7ae0e0, PlayerControls::Function7ae110, PlayerControls::Function7ae130, a_target: GUESS(low); the names of the merged units of these functions
// g_frameSeconds327560c: GUESS(low); the name of the merged unit skyrim/camera/TweenMenuCameraState_8ff8c0.h
// g_playerControls31a5698, g_dragonLookSpeed20ba588, g_dragonMaxPitch20b3ed0, g_dragonPitchZoom20ba690, unk*: GUESS(low)
// TESForm, BSHandleRefObject, BSIntrusiveRefCounted, NiPointer: from the included headers, labelled there
// BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder: EXE_RTTI; partial views, the bases of a reference at 0x30 and 0x38
// MagicTarget, ActorValueOwner, ActorState, IMovementState, IMovementInterface, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: EXE_RTTI; partial views, the bases of an actor behind the reference
// postUpdateDispelList, SpellDispelData, MagicTarget::flags, actorState1, actorState2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, parentCell, loadedData, LOADED_REF_DATA, refScale, modelState, preDestroyed, TESBoundObject, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the placed data written out as plain members, the last ones 8 bytes further on in this build
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSIntrusiveRefCounted.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleSmartPointer.h"

class TESBoundObject;
class TESObjectCELL;
struct LOADED_REF_DATA;
class SpellDispelData;

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class NiAVObject;
template <class T>
class BSTSmartPointer;

using RefHandle = std::uint32_t;

struct BSAnimationGraphEvent;

// Hears events of one kind. Partial view: the slot after the destructor is left out.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

// Holds the animation graphs of an object. Partial view: the slots after the destructor are left out.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// A placed reference. Partial view: the slots the class adds are left out.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    TESBoundObject*  objectReference;  // 40
    float            angle[3];         // 48
    float            location[3];      // 54
    TESObjectCELL*   parentCell;       // 60
    LOADED_REF_DATA* loadedData;       // 68
    std::uint64_t    unk70[5];         // 70
    std::uint16_t    refScale;         // 98
    std::int8_t      modelState;       // 9A
    bool             preDestroyed;     // 9B
    std::uint32_t    unk9C;            // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// The effects of magic on an object. Partial view: the slots after the destructor are left out.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// Partial view: the slots after the destructor are left out.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

class IMovementInterface
{
public:
    virtual ~IMovementInterface();  // 00
};

class IMovementState : public IMovementInterface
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

class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;

class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

// An actor. Partial view: its members are left out.
class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
};

class Character : public Actor
{
public:
    float GetRotationX();  // callee at 0x692ea0
};

// Partial view: the event bases behind the character are left out.
class PlayerCharacter : public Character
{
};

extern PlayerCharacter* g_player3230778;  // data at 0x3230778

// Partial view: only the callees; its bases and its members are left out.
class PlayerControls
{
public:
    // guess: true while a control target is set.
    bool Function7ae0e0();  // callee at 0x7ae0e0
    // guess: how far the control target turns the camera down.
    float Function7ae110();  // callee at 0x7ae110
    // guess: how far the control target turns the camera aside.
    float Function7ae130();  // callee at 0x7ae130
};

extern PlayerControls* g_playerControls31a5698;  // data at 0x31a5698

extern float g_dragonLookSpeed20ba588;   // data at 0x20ba588
extern float g_frameSeconds327560c;      // data at 0x327560c
extern float g_dragonMaxPitch20b3ed0;    // data at 0x20b3ed0, in degrees
extern float g_dragonPitchZoom20ba690;   // data at 0x20ba690

// Partial view: the slots after the destructor are left out.
class TESCamera
{
public:
    virtual ~TESCamera();  // 00
};

// Partial view: the empty singleton base and the members are left out.
class PlayerCamera : public TESCamera
{
public:
    // guess: gives the actor the camera looks at.
    bool Function8fb240(NiPointer<Actor>& a_target) const;  // callee at 0x8fb240
};

struct NiPoint2
{
    // Adds both numbers.
    NiPoint2& operator+=(const NiPoint2& a_rhs)
    {
        x += a_rhs.x;
        y += a_rhs.y;
        return *this;
    }

    float x;  // 0
    float y;  // 4
};

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

class NiQuaternion
{
public:
    float w;  // 0
    float x;  // 4
    float y;  // 8
    float z;  // C
};

// One way a camera can behave.
class TESCameraState : public BSIntrusiveRefCounted
{
public:
    virtual ~TESCameraState();                                          // 00
    virtual void Begin();                                               // 01
    virtual void End();                                                 // 02
    virtual void Update(BSTSmartPointer<TESCameraState>& a_nextState);  // 03
    virtual void GetRotation(NiQuaternion& a_rotation);                 // 04
    virtual void GetTranslation(NiPoint3& a_translation);               // 05
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);                    // 06
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);                    // 07
    virtual void Revert(BGSLoadFormBuffer* a_buf);                      // 08

    TESCamera*    camera;  // 10
    std::uint32_t id;      // 18
};
static_assert(sizeof(TESCameraState) == 0x20, "TESCameraState size");

// Partial view: only the first slot; the others are not used here.
class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler();  // 00

    bool inputEventHandlingEnabled;  // 08
};
static_assert(sizeof(PlayerInputHandler) == 0x10, "PlayerInputHandler size");

class NiNode;

class ThirdPersonState : public TESCameraState, public PlayerInputHandler
{
public:
    virtual void SetCameraHandle(RefHandle& a_handle);        // 09
    virtual void Unk_0A();                                    // 0A
    virtual void ProcessWeaponDrawnChange(bool a_drawn);      // 0B
    virtual bool GetFreeRotationMode() const;                 // 0C
    virtual void SetFreeRotationMode(bool a_weaponSheathed);  // 0D
    virtual void UpdateRotation();                            // 0E
    virtual void HandleLookInput(const NiPoint2& a_input);    // 0F

    NiAVObject*   thirdPersonCameraObj;   // 30
    NiNode*       thirdPersonFOVControl;  // 38
    NiPoint3      translation;            // 40
    NiQuaternion  rotation;               // 4C
    NiPoint3      posOffsetExpected;      // 5C
    NiPoint3      posOffsetActual;        // 68
    float         targetZoomOffset;       // 74
    float         currentZoomOffset;      // 78
    float         targetYaw;              // 7C
    float         currentYaw;             // 80
    float         savedZoomOffset;        // 84
    float         pitchZoomOffset;        // 88
    std::uint32_t unk8C;                  // 8C
    NiPoint3      collisionPos;           // 90
    float         collisionPosValid;      // 9C
    std::uint64_t unkA0;                  // A0
    const char*   animatedBoneName;       // A8
    NiQuaternion  animationRotation;      // B0
    std::uint64_t unkC0;                  // C0
    std::uint64_t unkC8;                  // C8
    std::uint32_t unkD0;                  // D0
    NiPoint2      freeRotation;           // D4
    bool          freeRotationEnabled;    // DC
    bool          stateNotActive;         // DD
    std::uint16_t unkDE;                  // DE
    bool          toggleAnimCam;          // E0
    bool          applyOffsets;           // E1
    std::uint16_t unkE2;                  // E2
    std::uint32_t unkE4;                  // E4
};
static_assert(offsetof(ThirdPersonState, freeRotation) == 0xD4, "ThirdPersonState::freeRotation offset");
static_assert(sizeof(ThirdPersonState) == 0xE8, "ThirdPersonState size");

class DragonCameraState : public ThirdPersonState
{
public:
    void HandleLookInput(const NiPoint2& a_input) override;  // 0F, compared: 0x55cc60

    std::uint32_t dragonHandle;      // E8
    std::uint32_t unkEC;             // EC
    std::uint32_t unkF0;             // F0
    std::uint32_t unkF4;             // F4
    bool          lockedOnTarget;    // F8
    std::uint32_t unkFC;             // FC
    std::uint32_t unk100;            // 100
    std::uint32_t unk104;            // 104
    std::uint32_t unk108;            // 108
    std::uint32_t targetLockHandle;  // 10C
};
static_assert(sizeof(DragonCameraState) == 0x110, "DragonCameraState size");
