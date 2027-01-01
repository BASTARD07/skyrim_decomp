// Source exposure: mixed (pinned image and shared headers with community, CrashLogger PDB, symbol map and sibling declarations).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpBroadPhaseBorder: EXE_RTTI; as in hkpBroadPhaseBorder_b7c950.h
// Objb7c550: GUESS(low) STANDIN; hkpBroadPhaseBorder as in hkpBroadPhaseBorder_b7c950.h. That declaration lacks the constructor and uses an incompatible phantom base.
// world, phantoms, type, postponeAndSortCallbacks, entitiesExitingBroadPhase: CRASHLOGGER_PDB(59818@2026.10.24); through hkpBroadPhaseBorder_b7c950.h
// hkpWorldDeletionListener, hkpPhantomOverlapListener, hkpWorldPostSimulationListener, hkpWorld, hkpEntity, hkpPhantom, hkpAabbPhantom: EXE_RTTI STANDIN
// hkReferencedObject, hkArray, hkAabb, min, max, hkVector4, quad, hkReferencedObject::memSizeAndFlags, hkReferencedObject::referenceCount, AddReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// m_kCollidable, m_broadPhaseHandle: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); through hkpWorldObject_b5dc00.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/hkpWorldObject.h:41 (declarations through hkpWorldObject_b5dc00.h)
// worldDeletedCallback, worldRemoveAllCallback, collidableAddedCallback, collidableRemovedCallback, hkpCollidableAddedEvent, hkpCollidableRemovedEvent: CRASHLOGGER_PDB(59818@2026.10.24); through hkpBroadPhaseBorder_b7c950.h
// hkpWorld::AddPhantom, hkpWorld::a_phantom, hkpWorldPostSimulationListener::a_world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); include/RE/H/hkpWorld.h and hkpWorldPostSimulationListener.h
// PostSimulationCallback: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through hkReferencedObject_af3a50.h
// CountedBorder, m_type, a_event, kBorderType, MaxPositionExceededCallback, Deactivate, AddDeletionListener, AddPostListener, AddOverlapListener, bounds, unk00, a_type, a_postpone, a_listener, a_index, a_min, a_max, Place, Point, x, y, z, low, high, box, phantom: GUESS(low) STANDIN
#pragma once
#include "bshavok/hkpAabbPhantom_b4e380.h"
#include <intrin.h>
struct hkpCollidableAddedEvent;
struct hkpCollidableRemovedEvent;

class hkpWorldDeletionListener
{
public:
    virtual ~hkpWorldDeletionListener();
    virtual void worldDeletedCallback(hkpWorld* a_world);
    virtual void worldRemoveAllCallback(hkpWorld* a_world);
};
class hkpPhantomOverlapListener
{
public:
    virtual void collidableAddedCallback(const hkpCollidableAddedEvent& a_event);
    virtual void collidableRemovedCallback(const hkpCollidableRemovedEvent& a_event);
    virtual ~hkpPhantomOverlapListener();
};
class hkpWorldPostSimulationListener
{
public:
    virtual ~hkpWorldPostSimulationListener();
    virtual void PostSimulationCallback(hkpWorld* a_world) = 0;
};
class hkpEntity;

class hkpWorld
{
public:
    void AddDeletionListener(hkpWorldDeletionListener* a_listener); // callee at 0xb59500
    void AddPostListener(hkpWorldPostSimulationListener* a_listener); // callee at 0xb59140
    hkpPhantom* AddPhantom(hkpPhantom* a_phantom); // callee at 0xb56040
    unsigned char unk00[0x3F0];
    hkAabb bounds;
};

void AddReference(hkReferencedObject*); // callee at 0xaa26b0
void AddOverlapListener(hkpPhantom* a_phantom, hkpPhantomOverlapListener* a_listener); // callee at 0xb6f6b0

// The shared hkReferencedObject has no initializing constructor. This view adds no fields.
struct CountedBorder : hkReferencedObject
{
    // Begin with one reference and no separately tracked allocation size.
    CountedBorder()
    {
        memSizeAndFlags = 0xFFFF;
        referenceCount = 1;
    }
};

struct Objb7c550 : CountedBorder,
                    hkpWorldDeletionListener,
                    hkpPhantomOverlapListener,
                    hkpWorldPostSimulationListener
{
    Objb7c550(hkpWorld* a_world, int a_type, bool a_postpone);
    ~Objb7c550() override;
    void PostSimulationCallback(hkpWorld* a_world) override;
    virtual void MaxPositionExceededCallback(hkpEntity*);
    virtual void Deactivate();

    hkpWorld* world;  // 28
    hkpPhantom* phantoms[6];  // 30
    int type;  // 60
    bool postponeAndSortCallbacks;  // 64
    hkArray<hkpEntity*> entitiesExitingBroadPhase;  // 68

    // Form a point with a cleared fourth component.
    static inline __m128 Point(float x, float y, float z)
    {
        // Pack three coordinates into a Havok vector.
        return _mm_setr_ps(x, y, z, 0.0f);
    }

    // Attach one border plane to this listener and the world.
    void Place(hkpWorld* a_world, int a_index, __m128 a_min, __m128 a_max)
    {
        hkAabb box;
        // Transfer all four lanes of each corner.
        _mm_store_ps(box.min.quad, a_min);
        // Keep the high corner in the same representation.
        _mm_store_ps(box.max.quad, a_max);
        auto* phantom = new hkpAabbPhantom(box, 0);
        constexpr char kBorderType = 3;
        phantom->m_kCollidable.m_broadPhaseHandle.m_type = kBorderType;
        AddOverlapListener(phantom, this);
        phantoms[a_index] = phantom;
        a_world->AddPhantom(phantom);
    }
};
static_assert(offsetof(Objb7c550, entitiesExitingBroadPhase) == 0x68, "border list offset");
