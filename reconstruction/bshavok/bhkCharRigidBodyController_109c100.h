// Source exposure: mixed (sibling symbol map; the image's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names; merged units; sibling sources).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies; the sibling destructor cited below is a different body and nothing was adapted from it.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: WorldLock follows the merged bshavok/bhkRigidBody.h, its constructor argument the merged bshavok/BhkCharRigidBodyController_109b570.cpp; bhkCharRigidBodyController::operator delete follows the merged bshavok/BhkCharProxyController_1099420.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141dc0000_9_f4.cpp:268
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141dc0000_2_f5_mbstalignedheaparrayallocator-bstarray-hkmaskalign-hkmasktocmpfdat142e43890.cpp:753 resembles bhkCharacterController::GetWorld (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiRefObject, NiPointer: declared and labelled in gamebryo/nimain/NiPointer.h; MemoryManager: in bscore/MemoryManager.h; TransformData::Vector: in leaves/VectorTransforms.h
// bhkCharacterController::GetWorldImpl, hkpCharacterRigidBody::listener, charRigidBody: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); partial views
// ahkpWorld::userData, bhkCharacterRigidBody::~bhkCharacterRigidBody, bhkCharacterPointCollector, rigidBody, unk28, ignoredCollisionStartCollector: CRASHLOGGER_PDB(59818@2026.10.24); there rigidBody, unk28 and ignoredCollisionStartCollector are members of the character body, which is 0x20 bytes in the merged bshavok/bhkCharacterRigidBody_10df110.h
// hkpCharacterRigidBody::sub_140ABA2D0: CRASHLOGGER_PDB(59818@2026.10.24); there a member of ahkpCharacterRigidBody
// hkContactPoint, position, separatingNormal, hkpRootCdPoint, contact, rootCollidableA, shapeKeyA, rootCollidableB, shapeKeyB, hkpCollidable, hkpCdPoint, hkpCdPointCollector, earlyOutDistance, hkpAllCdPointCollector, hits, AddCdPoint, Reset, bhkCharacterPointCollector::unk220, ::unk228, ::unk230, ::unk238: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkArray, hkArray::_data, hkArray::_size, _capacityAndFlags, hkInplaceArray, storage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpRootCdPoint::unk2C, hkpRootCdPoint::unk3C: GUESS(low)
// hkpRigidBody: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLock, _owningThread, _lockCount, BSTArray, BSTEventSource, sinks, pendingRegisters, pendingUnregisters, BSTEventSource::lock, notifying, bhkCharacterMoveFinishEvent, hkStepInfo, startTime, endTime, deltaTime, invDeltaTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCharacterContext, hkpCharacterStateManager, characterType, stateManager, currentState, previousState, filterEnable, maxLinearAcceleration, maxLinearVelocity, gain, bhkICharOrientationController, bhkShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// forwardVec, stepInfo, outVelocity, initialVelocity, velocityMod, rotCenter, pushDelta, fakeSupportStart, up, supportNorm, orientationCtrl, bhkCharacterController::context, bhkCharacterController::flags, wantState, velocityTime, rotMod, rotModTime, calculatePitchTimer, acrobatics, center, waterHeight, jumpHeight, fallStartHeight, fallTime, gravity, pitchAngle, rollAngle, pitchMult, scale, swimFloatHeight, actorHeight, speedPct, pushCount, shapes, lodDistance, supportBody, bumpedForce, bumpedBody, bumpedCharCollisionObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); counted pointers are written as plain ones
// bhkCharacterController::unk26C, ::unk270, ::unk278, ::unk290, ::unk298, ::unk2A0, ::unk2A8, ::unk2D0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSource::unk51, ::unk52, ::unk54, hkReferencedObject::unk0C, hkpCharacterContext::unk014, ::unk29, ::unk2A, bhkCharacterController::unk068, ::unk120, ::unk198, ::unk2BC: GUESS(low)
// BSTEventSink: declared and labelled in declarations/BSTEventSink.h; hkVector4: in bshavok/hkVector4.h
// kCenterOffset: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in bshavok/bhkCharRigidBodyController_109ae50.h, where the sibling is cited; the community header calls this member direction
// LockForRead, UnlockForRead, LockForWrite, UnlockForWrite: SYMBOLS(tesv-2013-map)
// WorldLock, WorldLock::world, WorldLock::mode, WorldLockMode, kRead, kWrite, kReleased, a_mode, owner, wrapper, bhkCharacterController::GetWorld, a_owner, a_ptr, body, physics, worldLock: GUESS(low)
// NiObject, bhkRefObject, bhkSerializable, bhkWorldObject, bhkEntity, bhkRigidBody, bhkWorld, bhkCharacterRigidBody, bhkCharacterController, bhkCharRigidBodyController, hkpCharacterRigidBody, hkpCharacterRigidBodyListener, hkpEntityListener, hkpWorldPostSimulationListener, hkBaseObject, hkReferencedObject, hkpWorld: STANDIN EXE_RTTI; partial views with their full base lists
// ahkpWorld: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, its base from the image's run-time type information
// GetWorld1, GetWorld2, RemoveFromCurrentWorld, bhkRefObject::referencedObject, memSizeAndFlags, referenceCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator, BSTArrayBase, _data, _capacity, _size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCharacterBody, BSTArrayHeapAllocator::unk0C, ahkpWorld::unk010, bhkSerializable::unk18, hkpCharacterRigidBody::unk20, Slot02 to Slot29: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bshavok/hkVector4.h"
#include "declarations/BSTEventSink.h"
#include "gamebryo/nimain/NiPointer.h"
#include "leaves/VectorTransforms.h"

class ahkpWorld;
class bhkWorld;
class hkpCdPoint;
class hkpCharacterRigidBodyListener;
class hkpCollidable;
class hkpRigidBody;
class bhkICharOrientationController;
class bhkShape;
class hkpCharacterStateManager;
struct bhkCharacterMoveFinishEvent;

class hkBaseObject
{
public:
    virtual ~hkBaseObject() {}  // 00
};

// Partial view: of the virtual functions only the destructor is declared.
class hkReferencedObject : public hkBaseObject
{
public:
    ~hkReferencedObject() override {}  // 00

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
    std::uint32_t unk0C;            // 0C
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

class hkpWorld : public hkReferencedObject
{
};

// The physics library's world with the link to its engine wrapper; partial view.
class ahkpWorld : public hkpWorld
{
public:
    std::uint8_t unk010[0x420];  // 010
    bhkWorld*    userData;       // 430
};
static_assert(offsetof(ahkpWorld, userData) == 0x430, "userData offset");

// Partial views of the engine's object classes: slots without a known name are placeholders.
class NiObject : public NiRefObject
{
public:
    virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D();
    virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
};

class bhkRefObject : public NiObject
{
public:
    virtual void Slot25(); virtual void Slot26();

    hkReferencedObject* referencedObject;  // 10
};

// A serializable physics object.
class bhkSerializable : public bhkRefObject
{
public:
    virtual ahkpWorld* GetWorld1();         // 27
    virtual ahkpWorld* GetWorld2();         // 28
    virtual void Slot29();                  // 29
    virtual void RemoveFromCurrentWorld();  // 2A

    std::uint64_t unk18;  // 18
};

// The engine's physics world; partial view.
class bhkWorld : public bhkSerializable
{
public:
    void LockForRead();     // callee at 0x104fca0
    void UnlockForRead();   // callee at 0x104fcc0
    void LockForWrite();    // callee at 0x104fce0
    void UnlockForWrite();  // callee at 0x104fd00
};

enum class WorldLockMode : std::uint32_t
{
    kRead = 0,
    kWrite = 1,
    kReleased = 2
};

// Holds a physics world's lock for the length of a scope; without a world nothing is locked.
class WorldLock
{
public:
    WorldLock(bhkWorld* a_owner, WorldLockMode a_mode) : mode(a_mode)
    {
        if (a_owner) {
            world = a_owner->GetWorld2();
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
        } else {
            world = nullptr;
        }
    }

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

    ahkpWorld*    world;  // 00
    WorldLockMode mode;   // 08
};

class hkpEntityListener
{
public:
    virtual ~hkpEntityListener();  // 00
};

class hkpWorldPostSimulationListener
{
public:
    virtual ~hkpWorldPostSimulationListener();  // 00
};

// The physics library's character body; partial view.
class hkpCharacterRigidBody :
    public hkReferencedObject,             // 00
    public hkpEntityListener,              // 10
    public hkpWorldPostSimulationListener  // 18
{
public:
    // guess: detaches the listener.
    void sub_140ABA2D0();  // callee at 0xb988c0

    std::uint64_t                  unk20;     // 20
    hkpCharacterRigidBodyListener* listener;  // 28
};
static_assert(offsetof(hkpCharacterRigidBody, listener) == 0x28, "listener offset");

// The engine wrapper of a character body; partial view.
class bhkCharacterRigidBody : public bhkSerializable
{
public:
    // The physics library's character body, or null.
    hkpCharacterRigidBody* GetCharacterBody() const { return static_cast<hkpCharacterRigidBody*>(referencedObject); }

    ~bhkCharacterRigidBody() override;  // callee at 0x10df090
};

class bhkWorldObject : public bhkSerializable
{
};

class bhkEntity : public bhkWorldObject
{
};

class bhkRigidBody : public bhkEntity
{
};

// Where two shapes touch.
struct hkContactPoint
{
    hkVector4 position;          // 00
    hkVector4 separatingNormal;  // 10
};

// A contact between two top-level collidables.
struct hkpRootCdPoint
{
    hkContactPoint       contact;          // 00
    const hkpCollidable* rootCollidableA;  // 20
    std::uint32_t        shapeKeyA;        // 28
    std::uint32_t        unk2C;            // 2C
    const hkpCollidable* rootCollidableB;  // 30
    std::uint32_t        shapeKeyB;        // 38
    std::uint32_t        unk3C;            // 3C
};
static_assert(sizeof(hkpRootCdPoint) == 0x40, "hkpRootCdPoint size");

// Is given the points a collision query finds.
class hkpCdPointCollector
{
public:
    virtual ~hkpCdPointCollector();                          // 00
    virtual void AddCdPoint(const hkpCdPoint& a_point) = 0;  // 01
    virtual void Reset();                                    // 02

    float earlyOutDistance;  // 08
};

template <class T>
struct hkArray
{
    T*           _data;              // 00
    std::int32_t _size;              // 08
    std::int32_t _capacityAndFlags;  // 0C
};

// An array that starts in its own storage for N elements.
template <class T, std::uint32_t N>
class hkInplaceArray : public hkArray<T>
{
public:
    T storage[N];  // 10
};

// Keeps every point it is given.
class hkpAllCdPointCollector : public hkpCdPointCollector
{
public:
    ~hkpAllCdPointCollector() override;                   // 00
    void AddCdPoint(const hkpCdPoint& a_point) override;  // 01
    void Reset() override;                                // 02

    hkInplaceArray<hkpRootCdPoint, 8> hits;  // 10
};
static_assert(sizeof(hkpAllCdPointCollector) == 0x220, "hkpAllCdPointCollector size");

// Gathers contact points of a character.
class bhkCharacterPointCollector : public hkpAllCdPointCollector
{
public:
    ~bhkCharacterPointCollector() override;               // 00, callee at 0x10dd460
    void AddCdPoint(const hkpCdPoint& a_point) override;  // 01
    void Reset() override;                                // 02

    std::uint64_t unk220;  // 220
    std::uint64_t unk228;  // 228
    std::uint64_t unk230;  // 230
    std::uint64_t unk238;  // 238
};
static_assert(sizeof(bhkCharacterPointCollector) == 0x240, "bhkCharacterPointCollector size");

class BSSpinLock
{
public:
    std::uint32_t _owningThread;  // 00
    std::uint32_t _lockCount;     // 04
};

// The storage and the element count of an engine array.
class BSTArrayHeapAllocator
{
public:
    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};

class BSTArrayBase
{
public:
    std::uint32_t _size;  // 00
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
};

template <class Event>
class BSTEventSource
{
public:
    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
    std::uint8_t                   unk51;               // 51
    std::uint16_t                  unk52;               // 52
    std::uint32_t                  unk54;               // 54
};
static_assert(sizeof(BSTEventSource<bhkCharacterMoveFinishEvent>) == 0x58, "BSTEventSource size");

// The time span of a physics step.
class hkStepInfo
{
public:
    float startTime;     // 00
    float endTime;       // 04
    float deltaTime;     // 08
    float invDeltaTime;  // 0C
};

// The state a character moves in; partial view.
class hkpCharacterContext : public hkReferencedObject
{
public:
    std::uint32_t                   characterType;          // 10
    std::uint32_t                   unk014;                 // 14
    const hkpCharacterStateManager* stateManager;           // 18
    std::uint32_t                   currentState;           // 20
    std::uint32_t                   previousState;          // 24
    bool                            filterEnable;           // 28
    std::uint8_t                    unk29;                  // 29
    std::uint16_t                   unk2A;                  // 2A
    float                           maxLinearAcceleration;  // 2C
    float                           maxLinearVelocity;      // 30
    float                           gain;                   // 34
};
static_assert(sizeof(hkpCharacterContext) == 0x38, "hkpCharacterContext size");

// Moves a character through the physics world; partial view.
class bhkCharacterController : public NiRefObject, public BSTEventSource<bhkCharacterMoveFinishEvent>
{
public:
    ~bhkCharacterController() override;  // callee at 0x1063c10
    virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D();
    virtual void Slot0E();
    virtual bhkWorld* GetWorldImpl() const = 0;  // 0F

    // The world the character is in, or null.
    bhkWorld* GetWorld() const { return GetWorldImpl(); }

    std::uint64_t                  unk068;                     // 068
    hkVector4                      forwardVec;                 // 070
    hkStepInfo                     stepInfo;                   // 080
    hkVector4                      outVelocity;                // 090
    hkVector4                      initialVelocity;            // 0A0
    hkVector4                      velocityMod;                // 0B0
    TransformData::Vector          kCenterOffset;              // 0C0
    hkVector4                      rotCenter;                  // 0D0
    hkVector4                      pushDelta;                  // 0E0
    hkVector4                      fakeSupportStart;           // 0F0
    hkVector4                      up;                         // 100
    hkVector4                      supportNorm;                // 110
    std::uint64_t                  unk120[14];                 // 120, two bounds first
    bhkICharOrientationController* orientationCtrl;            // 190
    std::uint64_t                  unk198[9];                  // 198, the surface the character stands on is at 1A0
    hkpCharacterContext            context;                    // 1E0
    std::uint32_t                  flags;                      // 218
    std::uint32_t                  wantState;                  // 21C
    float                          velocityTime;               // 220
    float                          rotMod;                     // 224
    float                          rotModTime;                 // 228
    float                          calculatePitchTimer;        // 22C
    float                          acrobatics;                 // 230
    float                          center;                     // 234
    float                          waterHeight;                // 238
    float                          jumpHeight;                 // 23C
    float                          fallStartHeight;            // 240
    float                          fallTime;                   // 244
    float                          gravity;                    // 248
    float                          pitchAngle;                 // 24C
    float                          rollAngle;                  // 250
    float                          pitchMult;                  // 254
    float                          scale;                      // 258
    float                          swimFloatHeight;            // 25C
    float                          actorHeight;                // 260
    float                          speedPct;                   // 264
    std::uint32_t                  pushCount;                  // 268
    std::uint32_t                  unk26C;                     // 26C
    std::uint64_t                  unk270;                     // 270
    std::uint64_t                  unk278;                     // 278
    bhkShape*                      shapes[2];                  // 280
    std::uint64_t                  unk290;                     // 290
    std::uint32_t                  unk298;                     // 298
    float                          lodDistance;                // 29C
    std::uint64_t                  unk2A0;                     // 2A0
    std::uint64_t                  unk2A8;                     // 2A8
    hkpRigidBody*                  supportBody;                // 2B0
    float                          bumpedForce;                // 2B8
    std::uint32_t                  unk2BC;                     // 2BC
    hkpRigidBody*                  bumpedBody;                 // 2C0
    hkpRigidBody*                  bumpedCharCollisionObject;  // 2C8
    std::uint64_t                  unk2D0[12];                 // 2D0, a hash table first
};
static_assert(offsetof(bhkCharacterController, kCenterOffset) == 0xC0, "bhkCharacterController::kCenterOffset offset");
static_assert(offsetof(bhkCharacterController, context) == 0x1E0, "bhkCharacterController::context offset");
static_assert(sizeof(bhkCharacterController) == 0x330, "bhkCharacterController size");

// Hears about the contacts of a character body.
class hkpCharacterRigidBodyListener : public hkReferencedObject
{
public:
    ~hkpCharacterRigidBodyListener() override {}
};

// A character controller that drives a rigid body.
class bhkCharRigidBodyController : public bhkCharacterController, public hkpCharacterRigidBodyListener
{
public:
    ~bhkCharRigidBodyController() override;  // compared: 0x109c100
    bhkWorld* GetWorldImpl() const override;

    static void operator delete(void* a_ptr) { MemoryManager::Instance().Deallocate(a_ptr, true); }

    bhkCharacterRigidBody      charRigidBody;                   // 340
    NiPointer<bhkRigidBody>    rigidBody;                       // 360
    std::uint64_t              unk28;                           // 368
    bhkCharacterPointCollector ignoredCollisionStartCollector;  // 370
};
static_assert(offsetof(bhkCharRigidBodyController, charRigidBody) == 0x340, "charRigidBody offset");
static_assert(sizeof(bhkCharRigidBodyController) == 0x5B0, "bhkCharRigidBodyController size");
