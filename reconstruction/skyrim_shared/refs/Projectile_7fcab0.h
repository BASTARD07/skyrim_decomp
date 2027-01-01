// Source exposure: mixed (sibling symbol map; CrashLogger PDB names; the executable's run-time type information; the public Fallout sibling decompilations; community declarations; merged units; the pinned image listing).
// Code origin: declarations as labelled below; the lock guard is that of the merged skyrim_shared/world/LoadedAreaBound_401b10.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Projectile, TESObjectREFR, BGSProjectile, TESObjectCELL, bhkWorld, bhkWorldObject, hkpWorldObject, hkpPhantom, hkpWorld, hkpBroadPhase: STANDIN EXE_RTTI; partial views
// ahkpWorld, ahkpWorld::userData: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged bshavok/bhkWorld_104fca0.h
// LockForRead, UnlockForRead, LockForWrite, UnlockForWrite: SYMBOLS(tesv-2013-map); as in the merged bshavok/bhkWorld_104fca0.h
// TestProjectileInTriggerZone, GetProjectileBase: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_5_f4.cpp:442 (Projectile::GetProjectileBase)
// hkpGetPhantom: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); its body after f3_decomp@f5bac1b5 src/f3staging/f3blk_00920000_o2.cpp:13701 (CC0-1.0)
// QLength, arString: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged bsmain/BSModelDB_fc86e0.h
// OBJ_REFR, objectReference, angle, location, data, parentCell, loadedData, extraList, refScale, modelState, preDestroyed, LOADED_REF_DATA, GetbhkWorld, muzzleFlashModel, BGSProjectileData, flags, COL_LAYER, kTrigger, kProjectileZone, kGasTrap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpWorldObject::world, GetWorld1, GetWorld2, referencedObject, hkVector4, hkAabb, hkpBroadPhaseHandlePair, hkpTypedBroadPhaseHandle, ownerOffset, objectQualityType, collisionFilterInfo, hkpCollidable, shape, shapeKey, motion, forceCollideOntoPpu, GetOwner, broadPhaseHandle, collidable, userData, broadPhase, QuerySingleAabb: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkArray::data, hkArray::size, hkInplaceArray::storage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkArray, hkArray::capacityAndFlags, hkInplaceArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f60000_7_f4.cpp:278 resembles hkArray::~hkArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/H/hkpCollidable.h (hkpCollidable::GetOwner), written before that body was read
// Resembles powerof3/CommonLibSSE src/RE/C/CFilter.cpp (CFilter::GetCollisionLayer), found by the origin check; that body was not opened
// CFilter, filter: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; as in the merged bshavok/bhkRigidBody.h
// GetHavokBody, GetCollidable, GetCollisionFilter, WorldLock, WorldLockMode, kRead, kWrite, kReleased, mode, a_world, a_mode, owner: GUESS(low); as in the merged bshavok/bhkRigidBody.h
// GetBroadPhase, physicsWorld, body, a_collidable, ToHavok, kHavokScale, a_point, a_out, a_box, a_pairs, HasMuzzleFlash, IsTriggerLayer, a_layer, isTrigger, GetCollisionLayer, kPhantom, g_extent20ced78, unk*, Slot*: GUESS(low)
// TESForm, TESFullName, TESModel, TESBoundObject, BGSPreloadable, BGSDestructibleObjectForm, BSFixedString, BSHandleRefObject, BSTEventSink, IAnimationGraphManagerHolder, ExtraDataList, NiObject, NiPoint3, hkReferencedObject, hkContainerHeapAllocator, getAllocator: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkContainerHeapAllocator.h"
#include "../../bshavok/hkReferencedObject.h"
#include "../../declarations/BSTEventSink.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../../gamebryo/nimain/NiPoint3_8fcd50.h"
#include "../extradata/ExtraDataList_2ff700.h"
#include "../forms/TESBoundObject_262530.h"
#include "BSPointerHandle_194880.h"

class bhkWorld;
struct LOADED_REF_DATA;

// Sorts the bodies of a physics world by their boxes.
class hkpBroadPhase;

// The physics world. Partial view.
class hkpWorld : public hkReferencedObject
{
public:
    std::uint64_t  unk010[15];  // 010
    hkpBroadPhase* broadPhase;  // 088
    std::uint64_t  unk090[116]; // 090
};
static_assert(offsetof(hkpWorld, broadPhase) == 0x88, "hkpWorld::broadPhase offset");

// The physics world as the engine extends it, with the pointer back to the engine's world. Partial view.
class ahkpWorld : public hkpWorld
{
public:
    bhkWorld* userData;  // 430
};
static_assert(offsetof(ahkpWorld, userData) == 0x430, "ahkpWorld::userData offset");

// The engine's side of a physics world. Partial view.
class bhkWorld : public NiObject
{
public:
    virtual void       Slot25();     // 25
    virtual void       Slot26();     // 26
    virtual hkpWorld*  GetWorld1();  // 27
    virtual ahkpWorld* GetWorld2();  // 28

    // The sorted boxes of the physics world, or null while the engine's world has no physics world.
    hkpBroadPhase* GetBroadPhase()
    {
        hkpWorld* const physicsWorld = GetWorld1();
        return physicsWorld ? physicsWorld->broadPhase : nullptr;
    }

    void LockForRead();     // callee at 0x104fca0
    void UnlockForRead();   // callee at 0x104fcc0
    void LockForWrite();    // callee at 0x104fce0
    void UnlockForWrite();  // callee at 0x104fd00
};

std::uint32_t QLength(const BSFixedString& arString);  // callee at 0xeb1380

// Turns game units into the units of the physics library.
constexpr float kHavokScale = 0.0142875f;

struct alignas(16) hkVector4
{
    float x, y, z, w;  // 00
};

// The point in the units of the physics library.
inline void ToHavok(const NiPoint3& a_point, hkVector4& a_out)
{
    a_out.x = a_point.x * kHavokScale;
    a_out.y = a_point.y * kHavokScale;
    a_out.z = a_point.z * kHavokScale;
    a_out.w = 0.0f;
}

struct hkAabb
{
    hkVector4 min;  // 00
    hkVector4 max;  // 10
};

// The collision layers that are used here.
enum class COL_LAYER
{
    kTrigger = 12,
    kProjectileZone = 23,
    kGasTrap = 24
};

// A collision filter word: the layer is in its low seven bits.
struct CFilter
{
    CFilter() : filter(0) {}

    COL_LAYER GetCollisionLayer() const { return static_cast<COL_LAYER>(filter & 0x7F); }

    std::uint32_t filter;  // 0
};

// Whether a body of this layer notices a projectile that reaches it.
inline bool IsTriggerLayer(COL_LAYER a_layer)
{
    bool isTrigger = false;
    switch (a_layer) {
    case COL_LAYER::kTrigger:
    case COL_LAYER::kProjectileZone:
    case COL_LAYER::kGasTrap:
        isTrigger = true;
        break;
    }
    return isTrigger;
}

// The kind of a body that only notices what touches it.
constexpr std::int8_t kPhantom = 2;

struct hkpTypedBroadPhaseHandle
{
    // The body that the handle stands for; it lies a fixed way from it.
    void* GetOwner() { return reinterpret_cast<char*>(this) + ownerOffset; }

    std::uint32_t       id;                   // 00
    std::int8_t         type;                 // 04
    std::int8_t         ownerOffset;          // 05
    std::int8_t         objectQualityType;    // 06
    std::uint32_t collisionFilterInfo;  // 08
};

class hkpCollidable
{
public:
    void* GetOwner() { return reinterpret_cast<char*>(this) + ownerOffset; }

    void*                    shape;                // 00
    std::uint32_t            shapeKey;             // 08
    void*                    motion;               // 10
    hkpCollidable*           parent;               // 18
    std::int8_t              ownerOffset;          // 20
    std::uint8_t             forceCollideOntoPpu;  // 21
    hkpTypedBroadPhaseHandle broadPhaseHandle;     // 24
};
static_assert(offsetof(hkpCollidable, broadPhaseHandle) == 0x24, "hkpCollidable::broadPhaseHandle offset");

class bhkWorldObject;

class hkpWorldObject : public hkReferencedObject
{
public:
    hkpWorld*       world;       // 10
    bhkWorldObject* userData;    // 18
    hkpCollidable   collidable;  // 20
};
static_assert(offsetof(hkpWorldObject, collidable) == 0x20, "hkpWorldObject::collidable offset");

// A body that only notices what touches it. Partial view: its own members are left out.
class hkpPhantom : public hkpWorldObject
{
};

// The phantom a collidable belongs to, or null when it is part of something else.
inline hkpPhantom* hkpGetPhantom(hkpCollidable* a_collidable)
{
    if (a_collidable->broadPhaseHandle.type == kPhantom) {
        return static_cast<hkpPhantom*>(a_collidable->GetOwner());
    }
    return nullptr;
}

// The engine's side of a body.
class bhkWorldObject : public NiObject
{
public:
    // The body of the physics library, or null.
    hkpWorldObject* GetHavokBody() const { return referencedObject; }

    // The collision data of the body, or null without a body.
    const hkpCollidable* GetCollidable() const
    {
        const hkpWorldObject* body = GetHavokBody();
        return body ? &body->collidable : nullptr;
    }

    // The filter the body collides with, or an empty one without a body.
    CFilter GetCollisionFilter() const
    {
        const hkpCollidable* collidable = GetCollidable();
        CFilter              filter;
        if (GetHavokBody() && collidable) {
            filter.filter = collidable->broadPhaseHandle.collisionFilterInfo;
        }
        return filter;
    }

    hkpWorldObject* referencedObject;  // 10
};
static_assert(offsetof(bhkWorldObject, referencedObject) == 0x10, "bhkWorldObject::referencedObject offset");

struct hkpBroadPhaseHandlePair
{
    hkpTypedBroadPhaseHandle* a;  // 00
    hkpTypedBroadPhaseHandle* b;  // 08
};

template <class T>
struct hkArray
{
    hkArray(T* a_data, int a_capacity) : data(a_data), size(0), capacityAndFlags(a_capacity | 0x80000000) {}
    ~hkArray()
    {
        size = 0;
        if (capacityAndFlags >= 0) {
            hkContainerHeapAllocator::getAllocator().BufFree(data, (capacityAndFlags & 0x3FFFFFFF) * static_cast<int>(sizeof(T)));
        }
        data = nullptr;
        capacityAndFlags = 0x80000000;
    }

    T*  data;              // 00
    int size;              // 08
    int capacityAndFlags;  // 0C
};

template <class T, int N>
struct hkInplaceArray : hkArray<T>
{
    hkInplaceArray() : hkArray<T>(storage, N) {}

    alignas(16) T storage[N];  // 10
};

class hkpBroadPhase : public hkReferencedObject
{
public:
    virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11();
    virtual void QuerySingleAabb(const hkAabb& a_box, hkArray<hkpBroadPhaseHandlePair>& a_pairs) const;  // 12
};

enum class WorldLockMode : std::uint32_t
{
    kRead = 0,
    kWrite = 1,
    kReleased = 2
};

// Holds the lock of a physics world for the length of a scope; a missing world is not locked.
class WorldLock
{
public:
    WorldLock(bhkWorld* a_world, WorldLockMode a_mode) : mode(a_mode)
    {
        world = a_world ? a_world->GetWorld2() : nullptr;
        if (world) {
            bhkWorld* owner = world->userData;
            if (mode == WorldLockMode::kRead) {
                if (owner) {
                    owner->LockForRead();
                }
            } else {
                if (owner) {
                    owner->LockForWrite();
                }
            }
        }
    }

    // Gives the lock back and leaves the guard released.
    ~WorldLock()
    {
        if (world) {
            bhkWorld* owner = world->userData;
            if (mode == WorldLockMode::kRead) {
                if (owner) {
                    owner->UnlockForRead();
                }
            } else {
                if (owner) {
                    owner->UnlockForWrite();
                }
            }
            world = nullptr;
            mode = WorldLockMode::kReleased;
        }
    }

private:
    ahkpWorld*    world;  // 00
    WorldLockMode mode;   // 08
};
static_assert(sizeof(WorldLock) == 0x10, "WorldLock size");

class TESObjectCELL : public TESForm, public TESFullName
{
public:
    bhkWorld* GetbhkWorld() const;  // callee at 0x2be9b0
};

struct BGSProjectileData
{
    std::uint32_t flags;        // 00
    std::uint8_t  unk04[0x84];  // 04
};
static_assert(sizeof(BGSProjectileData) == 0x88, "BGSProjectileData size");

// What a projectile looks like and how it flies. Partial view.
class BGSProjectile :
    public TESBoundObject,            // 00
    public TESFullName,               // 30
    public TESModel,                  // 40
    public BGSPreloadable,            // 68
    public BGSDestructibleObjectForm  // 70
{
public:
    // Whether the shot comes with a flash at the muzzle.
    bool HasMuzzleFlash() const { return (data.flags >> 3) & 1; }

    BGSProjectileData data;              // 080
    TESModel          muzzleFlashModel;  // 108
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "BGSProjectile::data offset");
static_assert(offsetof(BGSProjectile, muzzleFlashModel) == 0x108, "BGSProjectile::muzzleFlashModel offset");

// What is placed, and where.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// An object placed in the world. Partial view: its own virtual functions are left out.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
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
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Something that was fired or thrown. Partial view: its own members and virtual functions are left out.
class Projectile : public TESObjectREFR
{
public:
    bool TestProjectileInTriggerZone();  // compared: 0x7fcab0

    // The base form, which for a projectile is always of this type.
    BGSProjectile* GetProjectileBase() const { return static_cast<BGSProjectile*>(data.objectReference); }
};

extern const NiPoint3 g_extent20ced78;  // data at 0x20ced78
