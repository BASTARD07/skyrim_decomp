// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; symbol names of sibling builds; a sibling source; the merged units named below; the pinned image listing).
// Code origin: original declarations; hkLifoAllocator and hkLocalArray follow the merged bshavok/bhkCharRigidBodyController_109b640.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: hkLifoAllocator::FastAlloc, hkLifoAllocator::FastFree, GetStackAllocator, GetBlockSize, FreeStack, hkLocalArray::hkLocalArray, hkLocalArray::~hkLocalArray (merged bshavok/bhkCharRigidBodyController_109b640.h, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141520000_8_o2.cpp:213 resembles GetStackAllocator (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/utilities/collide/filter/constrainedsystem/hkpconstrainedsystemfilter.cpp:60 resembles hkpCollidable::getOwner (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2_2.cpp:1229 resembles hkpCollidable::getOwner (found by the origin check; nothing was adapted from it; CC0-1.0)
// hkLifoAllocator, hkReferencedObject, hkpWorldObject, hkpEntity, hkpMotion, hkpSimulationIsland, hkpBroadPhase, bhkCharacterController: STANDIN EXE_RTTI; partial views, because the merged headers of these classes each show other members
// hkpRigidBody, bhkRigidBody: EXE_RTTI
// hkpCdBody, hkpCollidable, hkpTypedBroadPhaseHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// hkpBroadPhase::GetAabb, a_object, a_aabb, shape, shapeKey, parent, hkpCdBody::motion, hkpCollidable::ownerOffset, broadPhaseHandle, id, type, hkpTypedBroadPhaseHandle::ownerOffset, collisionFilterInfo, collidable, userData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkReferencedObject::memSizeAndFlags, referenceCount, hkpWorldObject::world, hkpEntity::motion, hkpSimulationIsland::world, entities, CHARACTER_FLAGS, kStuckQuad, bhkCharacterController::flags: CRASHLOGGER_PDB(59818@2026.10.24)
// SlabSize, Cur, End, FirstNonLifoEnd: CRASHLOGGER_PDB(59818@2026.10.24)
// hkArrayUtil, hkContainerHeapAllocator: from the included headers, labelled there
// TESHavokUtilities::FindCollidableRef, hkpCollidable::getOwner: SYMBOLS(tesv-2013-map)
// hkLocalArray: SYMBOLS(tesv-2013-map)
// BlockFree, AllocateFromNewSlab, FastAlloc, FastFree, GetStackAllocator, GetBlockSize, FreeStack, g_stackAllocatorSlot, localMemory, localCapacity: GUESS(low); the names of the merged bshavok/bhkCharRigidBodyController_109b640.h
// GetLayer, kCharController: GUESS(low); the names of the merged unit LoadedAreaBound_401b10.h
// BodyMotionType, kMotionKeyframed, kMotionFixed, kMotionCharacter: GUESS(low); the names of the merged bshavok/bhkRigidBody.h
// TlsGetValue: OBSERVED; imported by name
// hkHeapArray: STANDIN GUESS(low); the name that the merged bshavok/hkHeapArray_b96a60.h gives the array that owns its storage; the engine's own hkArray has the allocator as a second parameter, which the merged hkArray leaves out
// kRigidBodyType, kCapacityMask, GetRigidBody, GetBhkRigidBody, GetMotionType, GetSize, GetCapacity, Clear, PushBack, IndexOf, ClearAndDeallocate, FreeElements, Slot*, unk*: GUESS(low)
#pragma once

#include <new>

#include "../../bshavok/hkArrayUtil.h"
#include "../../bshavok/hkContainerHeapAllocator.h"
#include "LoadedAreaBound_4012d0.h"
#include "LoadedAreaBound_4025e0.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

// The allocator of a thread for temporary blocks that are given back in reverse order. Partial view.
class hkLifoAllocator
{
public:
    void* AllocateFromNewSlab(std::int32_t a_numBytes);        // callee at 0xaa31a0
    void  BlockFree(void* a_block, std::int32_t a_numBytes);  // callee at 0xaa3430

    // Takes a block from the current slab, or from a new one.
    void* FastAlloc(std::int32_t a_numBytes)
    {
        char* const block = Cur;
        char* const next = block + a_numBytes;
        if (a_numBytes <= SlabSize && next <= End) {
            Cur = next;
            return block;
        }
        return AllocateFromNewSlab(a_numBytes);
    }

    // The most recent block goes back at once.
    void FastFree(void* a_block, std::int32_t a_numBytes)
    {
        const std::int32_t aligned = (a_numBytes + 15) & ~15;
        if (a_numBytes <= SlabSize && static_cast<char*>(a_block) + aligned == Cur && FirstNonLifoEnd != a_block) {
            Cur = static_cast<char*>(a_block);
        } else {
            BlockFree(a_block, aligned);
        }
    }

    std::uint64_t unk00[0x2];       // 00
    std::int32_t  SlabSize;         // 10
    char*         Cur;              // 18
    char*         End;              // 20
    void*         FirstNonLifoEnd;  // 28
};
static_assert(offsetof(hkLifoAllocator, FirstNonLifoEnd) == 0x28, "hkLifoAllocator::FirstNonLifoEnd offset");

extern std::uint32_t g_stackAllocatorSlot;  // data at 0x325a844

inline hkLifoAllocator& GetStackAllocator()
{
    return *static_cast<hkLifoAllocator*>(TlsGetValue(g_stackAllocatorSlot));
}

// Temporary blocks are handed out in multiples of 128 bytes.
inline std::int32_t GetBlockSize(std::int32_t a_numBytes)
{
    return (a_numBytes + 127) & ~127;
}

template <class T>
inline void FreeStack(T* a_block, std::int32_t a_count)
{
    hkLifoAllocator& allocator = GetStackAllocator();
    allocator.FastFree(a_block, GetBlockSize(a_count * static_cast<std::int32_t>(sizeof(T))));
}

// An array that gives its storage back to the heap that the engine's containers share.
template <class T>
class hkHeapArray : public hkArray<T>
{
public:
    static constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;

    hkHeapArray() : hkArray<T>(nullptr) {}
    ~hkHeapArray() { ClearAndDeallocate(hkContainerHeapAllocator::getAllocator()); }

    T&           operator[](std::int32_t a_index) { return this->_data[a_index]; }
    std::int32_t GetSize() const { return this->_size; }
    std::int32_t GetCapacity() const { return this->_capacityAndFlags & kCapacityMask; }
    void         Clear() { this->_size = 0; }

    // Puts a copy of a value behind the last one.
    void PushBack(const T& a_value)
    {
        if (this->_size == GetCapacity()) {
            hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), this, sizeof(T));
        }
        new (&this->_data[this->_size]) T(a_value);
        ++this->_size;
    }

    // The place of a value between two places, or -1; without an end it looks as far as the last value.
    std::int32_t IndexOf(const T& a_value, std::int32_t a_start = 0, std::int32_t a_end = -1) const
    {
        if (a_end < 0) {
            a_end = this->_size;
        }
        for (std::int32_t i = a_start; i < a_end; ++i) {
            if (this->_data[i] == a_value) {
                return i;
            }
        }
        return -1;
    }

private:
    void ClearAndDeallocate(hkMemoryAllocator& a_allocator)
    {
        this->_size = 0;
        if (!(this->_capacityAndFlags & hkArray<T>::kDontDeallocate)) {
            FreeElements(a_allocator, this->_data, GetCapacity());
        }
        this->_data = nullptr;
        this->_capacityAndFlags = hkArray<T>::kDontDeallocate;
    }

    static void FreeElements(hkMemoryAllocator& a_allocator, T* a_data, std::int32_t a_count)
    {
        a_allocator.BufFree(a_data, static_cast<std::int32_t>(sizeof(T)) * a_count);
    }
};

// An array that starts in a temporary block of the thread's allocator and moves to the heap when it outgrows that block.
template <class T>
class hkLocalArray : public hkHeapArray<T>
{
public:
    explicit hkLocalArray(std::int32_t a_capacity) : localCapacity(a_capacity)
    {
        this->_data = static_cast<T*>(GetStackAllocator().FastAlloc(GetBlockSize(a_capacity * static_cast<std::int32_t>(sizeof(T)))));
        this->_capacityAndFlags = a_capacity | hkArray<T>::kDontDeallocate;
        localMemory = this->_data;
    }

    ~hkLocalArray()
    {
        if (localMemory == this->_data) {
            this->Clear();
        }
        FreeStack(localMemory, localCapacity);
    }

    T*           localMemory;    // 10
    std::int32_t localCapacity;  // 18
};

// The collision layer of a character's controller.
constexpr std::uint32_t kCharController = 30;

struct hkpTypedBroadPhaseHandle
{
    static constexpr std::int8_t kRigidBodyType = 1;  // the handle is that of a rigid body

    // The collision layer, in the low seven bits of the filter.
    std::uint32_t GetLayer() const { return collisionFilterInfo & 0x7F; }

    std::uint32_t id;                   // 00
    std::int8_t   type;                 // 04
    std::int8_t   ownerOffset;          // 05
    std::uint16_t unk06;                // 06
    std::uint32_t collisionFilterInfo;  // 08
};
static_assert(sizeof(hkpTypedBroadPhaseHandle) == 0xC, "hkpTypedBroadPhaseHandle size");

class hkpShape;

struct hkpCdBody
{
    const hkpShape*  shape;     // 00
    std::uint32_t    shapeKey;  // 08
    const void*      motion;    // 10
    const hkpCdBody* parent;    // 18
};

// Partial view: the bounding volume after the handle is left out.
struct hkpCollidable : public hkpCdBody
{
    // The object that this collidable is a part of; the collidable keeps its distance from the start of that object.
    const void* getOwner() const { return reinterpret_cast<const char*>(this) + ownerOffset; }

    std::int8_t              ownerOffset;       // 20
    std::uint8_t             unk21[0x3];        // 21
    hkpTypedBroadPhaseHandle broadPhaseHandle;  // 24
    std::uint64_t            unk30[0xA];        // 30
};
static_assert(offsetof(hkpCollidable, broadPhaseHandle) == 0x24, "hkpCollidable::broadPhaseHandle offset");

class hkReferencedObject
{
public:
    virtual ~hkReferencedObject();  // 00

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
};

// Partial view: only the collidable and the link to the game's own object are used here.
class hkpWorldObject : public hkReferencedObject
{
public:
    hkpWorld*     world;       // 10
    void*         userData;    // 18
    hkpCollidable collidable;  // 20
    std::uint64_t unkA0[0x6];  // A0
};
static_assert(offsetof(hkpWorldObject, collidable) == 0x20, "hkpWorldObject::collidable offset");
static_assert(sizeof(hkpWorldObject) == 0xD0, "hkpWorldObject size");

// The physics engine's motion types.
enum BodyMotionType : std::uint8_t
{
    kMotionKeyframed = 4,
    kMotionFixed = 5,
    kMotionCharacter = 7
};

// Partial view: how a body moves.
class hkpMotion : public hkReferencedObject
{
public:
    BodyMotionType type;  // 10
};

// Partial view: a world object that has a motion.
class hkpEntity : public hkpWorldObject
{
public:
    std::uint64_t unkD0[0x10];  // 0D0
    hkpMotion     motion;       // 150
};
static_assert(offsetof(hkpEntity, motion) == 0x150, "hkpEntity::motion offset");

class hkpRigidBody : public hkpEntity
{
public:
    BodyMotionType GetMotionType() const { return motion.type; }
};

// The rigid body that a collidable belongs to, or none when its owner is of another kind.
inline hkpRigidBody* GetRigidBody(const hkpCollidable* a_collidable)
{
    if (a_collidable->broadPhaseHandle.type == hkpTypedBroadPhaseHandle::kRigidBodyType) {
        return const_cast<hkpRigidBody*>(static_cast<const hkpRigidBody*>(a_collidable->getOwner()));
    }
    return nullptr;
}

// The game's owner of a body of the physics engine, or null without a body. The merged bshavok/RagdollOwner_1060370.h (GetBody) and
// bshavok/bhkUnaryAction_1090df0.h (GetWrapper) look it up with the same test.
inline bhkRigidBody* GetBhkRigidBody(const hkpRigidBody* a_body)
{
    return a_body ? static_cast<bhkRigidBody*>(a_body->userData) : nullptr;
}

// A group of bodies that touch each other and come to rest together. Partial view.
class hkpSimulationIsland
{
public:
    std::uint64_t       unk00[0x4];  // 00
    hkpWorld*           world;       // 20
    std::uint64_t       unk28[0x7];  // 28
    hkArray<hkpEntity*> entities;    // 60
};
static_assert(offsetof(hkpSimulationIsland, entities) == 0x60, "hkpSimulationIsland::entities offset");

class hkpBroadPhase
{
public:
    virtual ~hkpBroadPhase();                                                                  // 00
    virtual void Slot01();                                                                     // 01
    virtual void Slot02();                                                                     // 02
    virtual void Slot03();                                                                     // 03
    virtual void Slot04();                                                                     // 04
    virtual void Slot05();                                                                     // 05
    virtual void Slot06();                                                                     // 06
    virtual void Slot07();                                                                     // 07
    virtual void Slot08();                                                                     // 08
    virtual void Slot09();                                                                     // 09
    virtual void Slot0A();                                                                     // 0A
    virtual void Slot0B();                                                                     // 0B
    virtual void Slot0C();                                                                     // 0C
    virtual void Slot0D();                                                                     // 0D
    virtual void Slot0E();                                                                     // 0E
    virtual void Slot0F();                                                                     // 0F
    virtual void GetAabb(const hkpTypedBroadPhaseHandle* a_object, hkAabb& a_aabb) const = 0;  // 10
};

enum CHARACTER_FLAGS : std::uint32_t
{
    kStuckQuad = 1u << 5
};

// Partial view: only the flags are used here.
class bhkCharacterController
{
public:
    std::uint64_t unk00[0x43];  // 000
    std::uint32_t flags;        // 218
};
static_assert(offsetof(bhkCharacterController, flags) == 0x218, "bhkCharacterController::flags offset");

namespace TESHavokUtilities
{
    TESObjectREFR* FindCollidableRef(const hkpCollidable* a_collidable);  // callee at 0x404740
}
