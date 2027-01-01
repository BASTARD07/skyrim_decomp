// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB layouts; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and names in the 2013 symbol map).
// Code origin: original reconstruction from the pinned image listing; the constructor of CollisionBuffer follows hkTempBitArray in reconstruction/bshavok/hkpBroadPhase_c0ce00.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintInstance, hkpSimpleConstraintContactMgr: EXE_RTTI STANDIN; only what this function needs is declared
// hkpConstraintInstance::entities, hkpSimpleConstraintContactMgr::constraint: CRASHLOGGER_PDB(59818@2026.10.24)
// Collision, AddedCollision: GUESS(low) STANDIN; the records of bshavok/hkpCollisionCallbackUtil_b5c5c0.h, declared again because that header brings another hkArray, which cannot stand beside ContainerArray and also clears its size when it ends, which this function does not do
// manager, collision, unk00, unk08, unk10, unk18, PairId, PairOrder, CollisionBuffer, mergeCollisions, a_numElements, a_left, a_right, a_added, a_collisions: GUESS(low)
// hkReferencedObject, hkpEntity, uid, hkArray, swap, ContainerArray, FreeStorage, kNotOwned, hkContainerHeapAllocator, getAllocator: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/ContainerArray.h"
#include "bshavok/hkReferencedObject.h"
#include "bshavok/hkpEntity_b7cd00.h"

// A constraint between two bodies.
class hkpConstraintInstance : public hkReferencedObject
{
public:
    std::uint8_t unk10[0x18];  // 10
    hkpEntity*   entities[2];  // 28
};
static_assert(offsetof(hkpConstraintInstance, entities) == 0x28, "hkpConstraintInstance::entities offset");

// Keeps the contact points between two bodies, with the constraint that holds them apart.
class hkpSimpleConstraintContactMgr : public hkReferencedObject
{
public:
    std::uint8_t          unk10[0x68];  // 10
    hkpConstraintInstance constraint;   // 78
};
static_assert(offsetof(hkpSimpleConstraintContactMgr, constraint) == 0x78, "hkpSimpleConstraintContactMgr::constraint offset");

// A contact whose callbacks wait for the end of the step.
struct Collision
{
    // The identifiers of the two bodies as one number, the first body above the second.
    std::uint64_t PairId() const
    {
        return (static_cast<std::uint64_t>(manager->constraint.entities[0]->uid) << 32) | manager->constraint.entities[1]->uid;
    }

    hkpSimpleConstraintContactMgr* manager;  // 00
    void*                          unk08;    // 08
    std::int32_t                   unk10;    // 10
};
static_assert(sizeof(Collision) == 0x18, "Collision size");

// A contact that was added during the step.
struct AddedCollision
{
    Collision     collision;  // 00
    std::uint64_t unk18;      // 18
};
static_assert(sizeof(AddedCollision) == 0x20, "AddedCollision size");

// Orders contacts by their pair of bodies.
struct PairOrder
{
    bool operator()(const Collision& a_left, const Collision& a_right) const { return a_left.PairId() < a_right.PairId(); }
};

// Exchanges the storage of two arrays; the image has one body for all element types.
template <>
void hkArray<Collision>::swap(hkArray<Collision>& a_other);  // callee at 0xb81e40

// An array that starts with a number of elements, which are not set, and gives its storage back at the end.
class CollisionBuffer : public ContainerArray<Collision>
{
public:
    explicit CollisionBuffer(std::int32_t a_numElements)
    {
        const std::int32_t size = a_numElements;
        Collision*         data;
        if (a_numElements) {
            // The allocator is asked for a number of bytes and hands back how many it gave.
            std::int32_t numBytes = a_numElements * static_cast<std::int32_t>(sizeof(Collision));
            data = static_cast<Collision*>(hkContainerHeapAllocator::getAllocator().BufAlloc(numBytes));
            a_numElements = numBytes / static_cast<std::int32_t>(sizeof(Collision));
        } else {
            data = nullptr;
        }
        _data = data;
        _size = size;
        _capacityAndFlags = a_numElements ? a_numElements : kNotOwned;
    }

    ~CollisionBuffer()
    {
        if (_capacityAndFlags >= 0) {
            FreeStorage();
        }
    }
};

// Merges the contacts added during a step into the waiting ones. Both arrays are sorted by pair, and so is the result; of equal
// pairs the waiting one comes first. The added ones are emptied.
void mergeCollisions(hkArray<AddedCollision>& a_added, hkArray<Collision>& a_collisions);
