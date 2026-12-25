// Source exposure: mixed (sibling sources; community declarations; merged units of this project; the pinned image listing; the executable's run-time type information).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing; GetTargetPos follows the listing; declarations follow the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BleedoutCameraState::UpdateTranslation from f4_decomp f4blk_141240000_2_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:112; NiPoint3::operator= from f4_decomp f4blk_141240000_6_o2.cpp:791;
// NiPoint3::operator+= and NiMatrix3::operator* from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:58 and src/RE/N/NiMatrix3.cpp:187 (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_2_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:112
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_6_o2.cpp:791
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator=, :112 NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:36 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:16 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:914 resembles NiMatrix3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_4_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:21 resembles NiMatrix3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BleedoutCameraState, rotationMtx, zoom, pitch, yaw, randHeading, animatedBone, activeSound, useCurrentHeading: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BleedoutCameraState::UpdateTranslation, BleedoutCameraState::GetTargetPos: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiMatrix3, NiMatrix3::entry, NiTransform, NiTransform::rotate, NiTransform::translate, NiTransform::scale, NiObjectNET, NiObjectNET::controllers, NiTimeController, NiAVObject, NiAVObject::local, NiAVObject::world, BSSoundHandle, BSSoundHandle::soundID, BSSoundHandle::assumeSuccess, BSSoundHandle::state: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// NiPoint3, NiPoint2, NiQuaternion, NiNode, w, x, y, z, a_translation, a_rotation, a_point, a_rhs, a_x, a_y, a_z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Begin, End, Update, GetRotation, GetTranslation, SaveGame, LoadGame, Revert, SetCameraHandle, Unk_0A, ProcessWeaponDrawnChange, GetFreeRotationMode, SetFreeRotationMode, UpdateRotation, HandleLookInput, RefHandle, BSTSmartPointer, BGSLoadFormBuffer, BGSSaveFormBuffer, a_nextState, a_buf, a_handle, a_drawn, a_weaponSheathed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slots
// TESCameraState, TESCameraState::camera, TESCameraState::id, PlayerInputHandler, PlayerInputHandler::inputEventHandlingEnabled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ThirdPersonState, thirdPersonCameraObj, thirdPersonFOVControl, translation, rotation, posOffsetExpected, posOffsetActual, targetZoomOffset, currentZoomOffset, targetYaw, currentYaw, savedZoomOffset, pitchZoomOffset, collisionPos, collisionPosValid, animatedBoneName, animationRotation, freeRotation, freeRotationEnabled, stateNotActive, toggleAnimCam, applyOffsets: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, TESObjectREFR::Get3D1, a_firstPerson, Actor, PlayerCamera, TESCamera: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// operator==, operator+=, operator*: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the comparison and the sums of the community types
// g_zeroPoint331c458: GUESS(low); the name most merged units use for this global
// PlayerCamera::Function8fb240, PlayerCamera::Function8fa5d0, Actor::Function687450, a_target, a_position, a_flag, unk*, Unk_3B..Unk_6E: GUESS(low)
// TESForm, BSHandleRefObject, BSIntrusiveRefCounted, NiObject, NiPointer: from the included headers, labelled there
// BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder: EXE_RTTI; partial views, the bases of a reference at 0x30 and 0x38
// MagicTarget, ActorValueOwner, ActorState, IMovementState, IMovementInterface, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: EXE_RTTI; partial views, the bases of an actor behind the reference
// postUpdateDispelList, SpellDispelData, MagicTarget::flags, actorState1, actorState2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, parentCell, loadedData, LOADED_REF_DATA, refScale, modelState, preDestroyed, TESBoundObject, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the placed data written out as plain members, the last ones 8 bytes further on in this build
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSIntrusiveRefCounted.h"
#include "gamebryo/nimain/NiObject.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleSmartPointer.h"

class TESBoundObject;
class TESObjectCELL;
struct LOADED_REF_DATA;
class SpellDispelData;

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class NiQuaternion;
struct NiPoint2;
template <class T>
class BSTSmartPointer;

using RefHandle = std::uint32_t;

class NiPoint3
{
public:
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // Copies one number at a time.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    // True when all three numbers agree.
    bool operator==(const NiPoint3& a_rhs) const { return x == a_rhs.x && y == a_rhs.y && z == a_rhs.z; }

    // Adds a point to this one.
    NiPoint3& operator+=(const NiPoint3& a_rhs)
    {
        x += a_rhs.x;
        y += a_rhs.y;
        z += a_rhs.z;
        return *this;
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

class NiMatrix3
{
public:
    // Turns a point.
    NiPoint3 operator*(const NiPoint3& a_point) const
    {
        return NiPoint3(entry[0][0] * a_point.x + entry[0][1] * a_point.y + entry[0][2] * a_point.z,
            entry[1][0] * a_point.x + entry[1][1] * a_point.y + entry[1][2] * a_point.z,
            entry[2][0] * a_point.x + entry[2][1] * a_point.y + entry[2][2] * a_point.z);
    }

    float entry[3][3];  // 00
};

class NiTransform
{
public:
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};

class NiTimeController;

// Partial view: the members are named only by their place.
class NiObjectNET : public NiObject
{
public:
    std::uint64_t      unk10;        // 10
    NiTimeController*  controllers;  // 18
    std::uint64_t      unk20[2];     // 20
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

// Partial view: the slots the class adds are left out.
class NiAVObject : public NiObjectNET
{
public:
    std::uint64_t unk30[3];  // 30
    NiTransform   local;     // 48
    NiTransform   world;     // 7C
};
static_assert(offsetof(NiAVObject, world.translate) == 0xA0, "NiAVObject::world offset");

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

// A placed reference. Partial view: its bases and the slots up to the last one named here.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    virtual void Unk_3B();  // 3B
    virtual void Unk_3C();  // 3C
    virtual void Unk_3D();  // 3D
    virtual void Unk_3E();  // 3E
    virtual void Unk_3F();  // 3F
    virtual void Unk_40();  // 40
    virtual void Unk_41();  // 41
    virtual void Unk_42();  // 42
    virtual void Unk_43();  // 43
    virtual void Unk_44();  // 44
    virtual void Unk_45();  // 45
    virtual void Unk_46();  // 46
    virtual void Unk_47();  // 47
    virtual void Unk_48();  // 48
    virtual void Unk_49();  // 49
    virtual void Unk_4A();  // 4A
    virtual void Unk_4B();  // 4B
    virtual void Unk_4C();  // 4C
    virtual void Unk_4D();  // 4D
    virtual void Unk_4E();  // 4E
    virtual void Unk_4F();  // 4F
    virtual void Unk_50();  // 50
    virtual void Unk_51();  // 51
    virtual void Unk_52();  // 52
    virtual void Unk_53();  // 53
    virtual void Unk_54();  // 54
    virtual void Unk_55();  // 55
    virtual void Unk_56();  // 56
    virtual void Unk_57();  // 57
    virtual void Unk_58();  // 58
    virtual void Unk_59();  // 59
    virtual void Unk_5A();  // 5A
    virtual void Unk_5B();  // 5B
    virtual void Unk_5C();  // 5C
    virtual void Unk_5D();  // 5D
    virtual void Unk_5E();  // 5E
    virtual void Unk_5F();  // 5F
    virtual void Unk_60();  // 60
    virtual void Unk_61();  // 61
    virtual void Unk_62();  // 62
    virtual void Unk_63();  // 63
    virtual void Unk_64();  // 64
    virtual void Unk_65();  // 65
    virtual void Unk_66();  // 66
    virtual void Unk_67();  // 67
    virtual void Unk_68();  // 68
    virtual void Unk_69();  // 69
    virtual void Unk_6A();  // 6A
    virtual void Unk_6B();  // 6B
    virtual void Unk_6C();  // 6C
    virtual void Unk_6D();  // 6D
    virtual void Unk_6E();  // 6E
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;  // 6F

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
public:
    // guess: how high the eyes of the actor are.
    float Function687450();  // callee at 0x687450
};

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
    // guess: moves a position that the camera cannot reach; true when it did.
    bool Function8fa5d0(NiPoint3& a_position, bool a_flag);  // callee at 0x8fa5d0
};

struct NiPoint2
{
    float x;  // 0
    float y;  // 4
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

class BSSoundHandle
{
public:
    std::uint32_t soundID;        // 0
    bool          assumeSuccess;  // 4
    std::uint32_t state;          // 8
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

class BleedoutCameraState : public ThirdPersonState
{
public:
    // Finds the point the camera turns around: the animated bone, else the eyes of the camera's actor.
    void GetTargetPos(NiPoint3& a_translation) const
    {
        NiPointer<Actor> target;
        if (static_cast<PlayerCamera*>(camera)->Function8fb240(target)) {
            if (animatedBone) {
                a_translation = animatedBone->world.translate;
            } else {
                a_translation = target->Get3D1(false)->world.translate;
                a_translation.z += target->Function687450();
            }
        }
    }

    bool UpdateTranslation(NiPoint3& a_translation, const NiMatrix3& a_rotation) const;  // compared: 0x8f4530

    NiMatrix3             rotationMtx;        // 0E8
    float                 zoom;               // 10C
    float                 pitch;              // 110
    float                 yaw;                // 114
    float                 randHeading;        // 118
    std::uint32_t         unk11C;             // 11C
    NiPointer<NiAVObject> animatedBone;       // 120
    BSSoundHandle         activeSound;        // 128
    bool                  useCurrentHeading;  // 134
};
static_assert(offsetof(BleedoutCameraState, zoom) == 0x10C, "BleedoutCameraState::zoom offset");
static_assert(sizeof(BleedoutCameraState) == 0x138, "BleedoutCameraState size");
