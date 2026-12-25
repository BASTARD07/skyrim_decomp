// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bshavok/bhkcollisionobject_h_unit_o2_variant.cpp:384
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// a_type, a_object, a_allowActivate: GUESS(low); the parameters of slot 2E, named after the motion type setter declared in the cited bhkcollisionobject_h_unit_o2_variant.cpp:384
// BipedAnim, BipedAnim::root, BipedAnim::objects, BipedAnim::bufferedObjects, BipedAnim::actorRef, BIPOBJECT, item, addon, part, skinTexture, partClone, weaponManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BIPED_OBJECT, kNone, kEditorTotal, kTotal, ObjectRefHandle, TESObjectARMA, TESModel, BGSTextureSet, NiNode, bhkWorldObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject, NiAVObject::~NiAVObject, parent, parentIndex, collisionObject, local, NiTransform, rotate, translate, scale, NiMatrix3, entry, NiPoint3, x, y, z, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiCollisionObject, NiCollisionObject::~NiCollisionObject, sceneObject, bhkCollisionObject, bhkCollisionObject::~bhkCollisionObject, bhkNiCollisionObject, bhkNiCollisionObject::~bhkNiCollisionObject, flags, Flag, kActive, body, bhkBlendCollisionObject, Unk_25, Unk_26, Unk_27, Unk_28, Unk_29, Unk_2A, Unk_2B, Unk_2C, Unk_2D, Unk_2E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kKeyframed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the value of hkpMotion::MotionType
// Actor::GetShieldObjectSlot: CRASHLOGGER_PDB(59818@2026.10.24)
// BipedAnim::Function21aaa0, bhkBlendCollisionObject::ActivateKeyframed, NiAVObject::GetBlendCollision, NiAVObject::ResetLocal, kFirstWeaponSlot, kLastWeaponSlot, RefPtr17ebe0, g_identityMatrix20ced98, g_zeroPoint331c458, unk*: GUESS(low)
// TESObjectREFR, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, LOADED_REF_DATA, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the last members of a reference stand 8 bytes further on in this build
// BSAnimationGraphEvent, IAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of a reference as the run-time type information of the image has them
// Actor, Actor::boolBits, Actor::updateTargetTimer, Actor::criticalStage, Actor::currentProcess, AIProcess, MagicTarget, MagicTarget::SpellDispelData, MagicTarget::postUpdateDispelList, MagicTarget::flags, ActorValueOwner, ActorState, ActorState::ActorState1, ActorState::ActorState2, actorState1, actorState2, IMovementState, IMovementInterface, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, the bases of an actor as the run-time type information of the image has them
// movingBack, movingForward, movingRight, movingLeft, walking, running, sprinting, sneaking, swimming, sitSleepState, flyState, lifeState, knockState, meleeAttackState, ActorState1::unk04, ActorState1::unk11, talkingToPlayer, forceRun, forceSneak, headTracking, reanimating, weaponState, wantBlocking, flightBlocked, recoil, allowFlying, staggered, ActorState2::unk14, ACTOR_LIFE_STATE, ATTACK_STATE_ENUM, FLY_STATE, KNOCK_STATE_ENUM, SIT_SLEEP_STATE, WEAPON_STATE: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::unk*, Actor::unk*: GUESS(low)
// BSIntrusiveRefCounted, BSIntrusiveRefCounted::_refCount, WeaponAnimationGraphManagerHolder, NiAVObject::world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink, BSTEventSource, BSEventNotifyControl, NiRefObject, NiObject, NiObjectNET, TESForm: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "declarations/NiObjectNET.h"
#include "declarations/BSTEventSink.h"
#include "skyrim_shared/forms/TESForm.h"

class BGSTextureSet;
class NiNode;
class TESModel;
class TESObjectARMA;
class bhkWorldObject;

struct NiPoint3
{
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiMatrix3
{
    float entry[3][3];  // 00
};

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

extern const NiMatrix3 g_identityMatrix20ced98;  // data at 0x20ced98
extern const NiPoint3  g_zeroPoint331c458;       // data at 0x331c458

class NiAVObject;

class NiCollisionObject : public NiObject
{
public:
    ~NiCollisionObject() override;  // 00
    virtual void Unk_25();          // 25
    virtual void Unk_26();          // 26
    virtual void Unk_27();          // 27
    virtual void Unk_28();          // 28
    virtual void Unk_29();          // 29

    NiAVObject* sceneObject;  // 10
};
static_assert(sizeof(NiCollisionObject) == 0x18, "NiCollisionObject size");

// The numbers the collision object takes for how a body moves.
enum class MotionType : std::int32_t
{
    kKeyframed = 4
};

// Partial view: the slots after 2E are left out.
class bhkNiCollisionObject : public NiCollisionObject
{
public:
    enum Flag : std::uint16_t
    {
        kActive = 1 << 0
    };

    ~bhkNiCollisionObject() override;                                                                // 00
    virtual void Unk_2A();                                                                           // 2A
    virtual void Unk_2B();                                                                           // 2B
    virtual void Unk_2C();                                                                           // 2C
    virtual void Unk_2D();                                                                           // 2D
    virtual void Unk_2E(MotionType a_type, NiAVObject* a_object, bool a_allowActivate);         // 2E

    std::uint16_t   flags;  // 18
    std::uint16_t   unk1A;  // 1A
    std::uint32_t   unk1C;  // 1C
    bhkWorldObject* body;   // 20
};
static_assert(sizeof(bhkNiCollisionObject) == 0x28, "bhkNiCollisionObject size");

// The collision of an object with a body; it adds no members.
class bhkCollisionObject : public bhkNiCollisionObject
{
public:
    ~bhkCollisionObject() override;                                                   // 00
    void Unk_26() override;                                                           // 26
    void Unk_2A() override;                                                           // 2A
    void Unk_2B() override;                                                           // 2B
    void Unk_2C() override;                                                           // 2C
    void Unk_2D() override;                                                           // 2D
    void Unk_2E(MotionType a_type, NiAVObject* a_object, bool a_allowActivate) override;  // 2E
};

// Partial view: its own members start at 0x28.
class bhkBlendCollisionObject : public bhkCollisionObject
{
public:
    // Switches the collision on, driven by the scene object.
    void ActivateKeyframed()
    {
        flags |= kActive;
        Unk_2E(MotionType::kKeyframed, nullptr, false);
    }
};

// Partial view: the virtual functions after the last one here are left out.
class NiAVObject : public NiObjectNET
{
public:
    ~NiAVObject() override;  // 00

    // The object's collision when it is of the blending kind, else null.
    bhkBlendCollisionObject* GetBlendCollision() const
    {
        return collisionObject ? collisionObject->AsBhkBlendCollisionObject() : nullptr;
    }
    // Puts the object back on its parent's origin, unrotated.
    void ResetLocal()
    {
        local.translate = g_zeroPoint331c458;
        local.rotate = g_identityMatrix20ced98;
    }

    NiNode*                      parent;           // 30
    std::uint32_t                parentIndex;      // 38
    std::uint32_t                unk3C;            // 3C
    NiPointer<NiCollisionObject> collisionObject;  // 40
    NiTransform                  local;            // 48
    NiTransform                  world;            // 7C
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject::world offset");

struct LOADED_REF_DATA;
struct BSAnimationGraphEvent;
class TESObjectCELL;

// The base object of a reference, its angle and its place.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Partial view: the virtual functions after the last one here are left out.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

// Partial view: the virtual functions after the last one here are left out.
class TESObjectREFR :
    public TESForm,                               // 00
    public BSHandleRefObject,                     // 20
    public BSTEventSink<BSAnimationGraphEvent>,   // 30
    public IAnimationGraphManagerHolder           // 38
{
public:
    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    std::uint64_t    unk70[4];      // 70; the extra data list
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;
class AIProcess;
enum class ACTOR_LIFE_STATE : std::uint32_t;
enum class ATTACK_STATE_ENUM : std::uint32_t;
enum class FLY_STATE : std::uint32_t;
enum class KNOCK_STATE_ENUM : std::uint32_t;
enum class SIT_SLEEP_STATE : std::uint32_t;
enum class WEAPON_STATE : std::uint32_t;

// Partial view: the virtual functions after the last one here are left out.
class MagicTarget
{
public:
    struct SpellDispelData;

    virtual ~MagicTarget();  // 00

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// Partial view: the virtual functions after the last one here are left out.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
};

struct IMovementInterface
{
    virtual ~IMovementInterface();  // 00
};

// Partial view: the virtual functions after the last one here are left out.
struct IMovementState : public IMovementInterface
{
};

// What an actor is doing, in two words of bits.
class ActorState : public IMovementState
{
public:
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
        SIT_SLEEP_STATE   sitSleepState : 4;     // 0:14
        FLY_STATE         flyState : 3;          // 0:18
        ACTOR_LIFE_STATE  lifeState : 4;         // 0:21
        KNOCK_STATE_ENUM  knockState : 3;        // 0:25
        ATTACK_STATE_ENUM meleeAttackState : 4;  // 0:28
    };

    struct ActorState2
    {
        std::uint32_t talkingToPlayer : 1;  // 0:00
        std::uint32_t forceRun : 1;         // 0:01
        std::uint32_t forceSneak : 1;       // 0:02
        std::uint32_t headTracking : 1;     // 0:03
        std::uint32_t reanimating : 1;      // 0:04
        WEAPON_STATE  weaponState : 3;      // 0:05
        std::uint32_t wantBlocking : 1;     // 0:08
        std::uint32_t flightBlocked : 1;    // 0:09
        std::uint32_t recoil : 2;           // 0:10
        std::uint32_t allowFlying : 1;      // 0:12
        std::uint32_t staggered : 1;        // 0:13
        std::uint32_t unk14 : 18;           // 0:14
    };

    ActorState1 actorState1;  // 08
    ActorState2 actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// Partial view: the virtual functions after the last one here are left out.
class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

// Partial view: the virtual functions and the members after the last ones here are left out.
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
    // Index of the biped slot that holds the shield, or kNone.
    std::int32_t GetShieldObjectSlot();  // callee at 0x2e5ba0

    std::uint32_t boolBits;           // 0E8
    float         updateTargetTimer;  // 0EC
    std::uint32_t criticalStage;      // 0F0
    std::uint32_t unk0F4;             // 0F4
    AIProcess*    currentProcess;     // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

class WeaponAnimationGraphManagerHolder;

enum BIPED_OBJECT : std::int32_t
{
    kNone = -1,
    kEditorTotal = 32,
    kFirstWeaponSlot = kEditorTotal,
    kLastWeaponSlot = 39,
    kTotal = 42
};

// One part of a body.
struct BIPOBJECT
{
    TESForm*                           item;           // 00
    TESObjectARMA*                     addon;          // 08
    TESModel*                          part;           // 10
    BGSTextureSet*                     skinTexture;    // 18
    NiPointer<NiAVObject>              partClone;      // 20
    std::uint64_t                      unk28;          // 28
    std::uint64_t                      unk30;          // 30
    std::uint64_t                      unk38;          // 38
    std::uint64_t                      unk40;          // 40
    std::uint64_t                      unk48;          // 48
    std::uint64_t                      unk50;          // 50
    std::uint64_t                      unk58;          // 58
    WeaponAnimationGraphManagerHolder* weaponManager;  // 60; a counted pointer
    std::uint64_t                      unk68;          // 68
    void*                              unk70;          // 70
};
static_assert(sizeof(BIPOBJECT) == 0x78, "BIPOBJECT size");

// The count of a shared object.
struct BSIntrusiveRefCounted
{
    long _refCount;  // 00
};

// The body parts an actor wears.
class BipedAnim : public BSIntrusiveRefCounted
{
public:
    void Function21aaa0();  // compared: 0x21aaa0

    NiNode*         root;                     // 0008
    BIPOBJECT       objects[kTotal];          // 0010
    BIPOBJECT       bufferedObjects[kTotal];  // 13C0
    ObjectRefHandle actorRef;                 // 2770
    std::uint32_t   unk2774;                  // 2774
};
static_assert(sizeof(BipedAnim) == 0x2778, "BipedAnim size");
