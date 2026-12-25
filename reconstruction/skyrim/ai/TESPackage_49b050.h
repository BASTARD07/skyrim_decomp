// Source exposure: mixed (sibling sources; community headers; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing and adapted from f4blk_140710000_b_o2.cpp:591 and f4blk_140710000_7_o2.cpp:1254; offsets are read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_b_o2.cpp:591
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_7_o2.cpp:1254
// TESPackage, PACKAGE_DATA, packFlags, packType, interruptOverrideType, maxSpeed, foBehaviorFlags, packageSpecificFlags, TESPackage::packData, TESPackage::data, PACKAGE_PROCEDURE_TYPE, kFollow, kEscort, kEat, kUseItemAt, kAmbush, kDialogue, kUseWeapon, kInGameDialogue, TESPackageData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESPackage::GetSecondLocationReference, TESPackage::GetPackageSecondLocation, PackageLocation::GetLocType, PackageLocation::GetLocReference, TESPackageDataLocation, TESPackageDataLocation::pLocation, TESPackageDataSecondLocation, TESPackageDataSecondLocation::pLocation, TESPackageDataTwoLocations, TESPackageDataTwoLocations::pLocation2, AIProcess::GetSecondGenericLocation, apActor, spref: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PackageLocation, PackageLocation::Type, kNearReference, kNearPackageStartLocation, kNearEditorLocation, kObjectID, kObjectType, kNearLinkedReference, TESObjectREFR::GetLinkedRef, a_keyword, BGSKeyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink, BSAnimationGraphEvent, IAnimationGraphManagerHolder: EXE_RTTI; partial views, the bases of a reference at 0x30 and 0x38
// TESObjectREFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, parentCell, loadedData, LOADED_REF_DATA, refScale, modelState, preDestroyed, TESBoundObject, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the placed data written out as plain members, the last ones 8 bytes further on in this build
// MagicTarget, ActorValueOwner, ActorState, IMovementState, IMovementInterface, IPostAnimationChannelUpdateFunctor, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: EXE_RTTI; partial views, the bases of an actor behind the reference
// Actor, Actor::currentProcess, AIProcess, postUpdateDispelList, MagicTarget::flags, actorState1, actorState2, boolBits, updateTargetTimer, criticalStage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::GetPackageThatIsRunning: GUESS(low); the name the merged unit skyrim/ai/ActorProcess_6e9a50.h gives the callee
// ObjectRefHandle, a_other, location, reference, TESPackageDataSecondLocation::unk*, TESPackageDataTwoLocations::unk*, unk*: GUESS(low)
// TESForm, BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/forms/TESForm.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class BGSKeyword;
class TESPackage;
class TESBoundObject;
class TESObjectCELL;
struct LOADED_REF_DATA;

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

// Partial view of a placed reference.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    TESObjectREFR* GetLinkedRef(BGSKeyword* a_keyword);  // callee at 0x302050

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

// The handle of a placed reference. As in the handles of the sibling it copies the number itself.
class ObjectRefHandle : public BSPointerHandle<TESObjectREFR>
{
public:
    ObjectRefHandle(const ObjectRefHandle& a_other) { handle = a_other.handle; }
};

typedef BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> RefrPointer;

// What drives an actor.
class AIProcess
{
public:
    TESPackage*     GetPackageThatIsRunning();         // callee at 0x6e9a80
    ObjectRefHandle GetSecondGenericLocation() const;  // callee at 0x6ea9c0
};

// The effects of magic on an object. Partial view: the slots after the destructor are left out.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    void*        postUpdateDispelList;  // 08
    std::uint8_t flags;                 // 10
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

// Partial view of an actor.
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
    std::uint32_t boolBits;           // 0E8
    float         updateTargetTimer;  // 0EC
    std::uint32_t criticalStage;      // 0F0
    AIProcess*    currentProcess;     // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess offset");

// A place that a package names. Only its two readers are declared.
class PackageLocation
{
public:
    enum Type : std::int32_t
    {
        kNearReference = 0,
        kNearPackageStartLocation = 2,
        kNearEditorLocation = 3,
        kObjectID = 4,
        kObjectType = 5,
        kNearLinkedReference = 6
    };

    std::int32_t   GetLocType() const;       // callee at 0x4a3480
    TESObjectREFR* GetLocReference() const;  // callee at 0x4a3550
};

// What one kind of package adds. Partial view: the slots after the destructor are left out.
class TESPackageData
{
public:
    virtual ~TESPackageData();  // 00
};

class TESPackageDataLocation : public TESPackageData
{
public:
    PackageLocation* pLocation;  // 08
};

class TESPackageDataSecondLocation : public TESPackageData
{
public:
    std::uint64_t    unk08;      // 08
    PackageLocation* pLocation;  // 10
};

class TESPackageDataTwoLocations : public TESPackageData
{
public:
    std::uint64_t    unk08;       // 08
    std::uint64_t    unk10;       // 10
    PackageLocation* pLocation2;  // 18
};

enum PACKAGE_PROCEDURE_TYPE : std::uint8_t
{
    kFollow = 1,
    kEscort = 2,
    kEat = 3,
    kUseItemAt = 8,
    kAmbush = 9,
    kDialogue = 15,
    kUseWeapon = 16,
    kInGameDialogue = 28
};

// Something an actor plans to do. Partial view: the slots the class adds are left out.
class TESPackage : public TESForm
{
public:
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

    TESObjectREFR* GetSecondLocationReference(Actor* apActor);  // compared: 0x49b050

    // The second place of the package, or null when packages of its kind have none.
    PackageLocation* GetPackageSecondLocation() const
    {
        if (data) {
            if (packData.packType == kDialogue || packData.packType == kInGameDialogue) {
                return static_cast<TESPackageDataTwoLocations*>(data)->pLocation2;
            }
            if (packData.packType == kEat) {
                return static_cast<TESPackageDataLocation*>(data)->pLocation;
            }
            if (packData.packType == kEscort) {
                return static_cast<TESPackageDataLocation*>(data)->pLocation;
            }
            if (packData.packType == kAmbush) {
                return static_cast<TESPackageDataLocation*>(data)->pLocation;
            }
            if (packData.packType == kUseItemAt) {
                return static_cast<TESPackageDataLocation*>(data)->pLocation;
            }
            if (packData.packType == kFollow) {
                return static_cast<TESPackageDataLocation*>(data)->pLocation;
            }
            if (packData.packType == kUseWeapon) {
                return static_cast<TESPackageDataSecondLocation*>(data)->pLocation;
            }
        }
        return nullptr;
    }

    PACKAGE_DATA    packData;  // 20
    std::uint32_t   unk2C;     // 2C
    TESPackageData* data;      // 30
};
static_assert(offsetof(TESPackage, data) == 0x30, "data offset");
