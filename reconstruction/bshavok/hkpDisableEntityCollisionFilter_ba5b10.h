// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; community declarations and CrashLogger PDB names; through the included headers, community declarations, CrashLogger PDB names, 2013 map symbol names and sibling names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCollidableCollidableFilter, hkpShapeCollectionFilter, hkpRayShapeCollectionFilter, hkpRayCollidableFilter, hkpCollisionFilter, hkpEntityListener, hkpEntityActivationListener, hkpEntity, hkpDisableEntityCollisionFilter: EXE_RTTI STANDIN; the merged declarations leave the destructors of the bases out or only declare them
// hkpEntityListener::EntityAddedCallback, hkpEntityListener::EntityRemovedCallback, hkpEntityListener::EntityShapeSetCallback, hkpEntityListener::EntitySetMotionTypeCallback, hkpEntityListener::EntityDeletedCallback, ExtendedListeners, a_entity, a_collidableA, a_collidableB, a_input, a_bodyA, a_bodyB, a_container, a_keyA, a_keyB, a_key, a_collidable, hkpCollidable, hkpCollisionInput, hkpCdBody, hkpShapeContainer, hkpShapeRayCastInput, hkpShape, hkpWorldRayCastInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtendedListeners::activationListeners, ExtendedListeners::entityListeners: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged ExtendedListeners_b4abb0.h
// isCollisionEnabled, numShapeKeyHitsLimitBreached, hkAabb, hkpBvTreeShape: CRASHLOGGER_PDB(59818@2026.10.24)
// disabledEntities, extendedListeners: OBSERVED; names and offsets from the image's reflection data of the two classes
// GetExtendedListeners, RemoveEntityListener, HasEntityListener, unk010, unk030: GUESS(low)
// a_size, a_listener, a_body, a_collectionBody, a_containerA, a_containerB, a_shape, a_aabb, a_keys, a_keyCapacity: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"
#include "bshavok/hkSmallArray.h"

struct hkAabb;
class hkpBvTreeShape;
class hkpCollidable;
class hkpCdBody;
class hkpShape;
class hkpShapeContainer;
class hkpEntity;
class hkpEntityActivationListener;
struct hkpCollisionInput;
struct hkpShapeRayCastInput;
struct hkpWorldRayCastInput;

// Decides whether two objects may touch.
class hkpCollidableCollidableFilter
{
public:
    virtual ~hkpCollidableCollidableFilter() {}                                                                  // 00
    virtual hkBool isCollisionEnabled(const hkpCollidable& a_collidableA, const hkpCollidable& a_collidableB) const = 0;  // 01
};

// Decides whether parts of shapes may touch.
class hkpShapeCollectionFilter
{
public:
    // The compiler places overloads in reverse order, so the second one is slot 00.
    virtual hkBool isCollisionEnabled(const hkpCollisionInput& a_input, const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB,
        const hkpShapeContainer& a_containerA, const hkpShapeContainer& a_containerB, std::uint32_t a_keyA, std::uint32_t a_keyB) const = 0;  // 01
    virtual hkBool isCollisionEnabled(const hkpCollisionInput& a_input, const hkpCdBody& a_body, const hkpCdBody& a_collectionBody,
        const hkpShapeContainer& a_container, std::uint32_t a_key) const = 0;  // 00
    virtual std::int32_t numShapeKeyHitsLimitBreached(const hkpCollisionInput& a_input, const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB,
        const hkpBvTreeShape* a_shape, hkAabb& a_aabb, std::uint32_t* a_keys, std::int32_t a_keyCapacity) const = 0;  // 02
    virtual ~hkpShapeCollectionFilter() {}                                                                         // 03
};

// Decides whether a ray may hit a part of a shape.
class hkpRayShapeCollectionFilter
{
public:
    virtual hkBool isCollisionEnabled(const hkpShapeRayCastInput& a_input, const hkpShape& a_shape,
        const hkpShapeContainer& a_container, std::uint32_t a_key) const = 0;  // 00
    virtual ~hkpRayShapeCollectionFilter() {}                                  // 01
};

// Decides whether a ray may hit an object.
class hkpRayCollidableFilter
{
public:
    virtual ~hkpRayCollidableFilter() {}                                                                                // 00
    virtual hkBool isCollisionEnabled(const hkpWorldRayCastInput& a_input, const hkpCollidable& a_collidable) const = 0;  // 01
};

class hkpCollisionFilter :
    public hkReferencedObject,
    public hkpCollidableCollidableFilter,
    public hkpShapeCollectionFilter,
    public hkpRayShapeCollectionFilter,
    public hkpRayCollidableFilter
{
public:
    std::uint8_t unk030[0x18];  // 30
};
static_assert(sizeof(hkpCollisionFilter) == 0x48, "hkpCollisionFilter size");

// Is told what happens to an entity.
class hkpEntityListener
{
public:
    virtual ~hkpEntityListener() {}                                // 00
    virtual void EntityAddedCallback(hkpEntity* a_entity);          // 01
    virtual void EntityRemovedCallback(hkpEntity* a_entity);        // 02
    virtual void EntityShapeSetCallback(hkpEntity* a_entity);       // 03
    virtual void EntitySetMotionTypeCallback(hkpEntity* a_entity);  // 04
    virtual void EntityDeletedCallback(hkpEntity* a_entity);        // 05
};

// Listeners that few entities have.
struct ExtendedListeners
{
    // Not counted, so the block does not remember its size; the result may be null.
    static void* operator new(std::size_t a_size) throw() { return hkMemoryRouter::AllocateBlock(a_size); }

    hkSmallArray<hkpEntityActivationListener*> activationListeners;  // 00
    hkSmallArray<hkpEntityListener*>           entityListeners;      // 10
};

class hkpEntity : public hkReferencedObject
{
public:
    // The listeners, which are made when they are first asked for.
    ExtendedListeners& GetExtendedListeners()
    {
        if (!extendedListeners) {
            extendedListeners = new ExtendedListeners;
        }
        return *extendedListeners;
    }

    // Whether the listener is registered with this entity.
    bool HasEntityListener(hkpEntityListener* a_listener) { return GetExtendedListeners().entityListeners.IndexOf(a_listener) >= 0; }

    void RemoveEntityListener(hkpEntityListener* a_listener);  // callee at 0xb4aca0

    std::uint8_t       unk010[0x2A8];      // 010
    ExtendedListeners* extendedListeners;  // 2B8
};
static_assert(offsetof(hkpEntity, extendedListeners) == 0x2B8, "extendedListeners offset");

// Switches every collision of some entities off.
class hkpDisableEntityCollisionFilter : public hkpCollisionFilter, public hkpEntityListener
{
public:
    ~hkpDisableEntityCollisionFilter() override;  // compared: 0xba5b10

    hkArray<hkpEntity*> disabledEntities;  // 50
};
static_assert(offsetof(hkpDisableEntityCollisionFilter, disabledEntities) == 0x50, "disabledEntities offset");
