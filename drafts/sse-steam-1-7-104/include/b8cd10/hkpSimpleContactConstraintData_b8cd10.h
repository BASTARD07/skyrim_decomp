// Source exposure: mixed (the pinned image listing, its run-time type information and reflection data; CrashLogger PDB names and layouts; through ByteSlotList_b8d890.h, the sources named there; sibling sources, named for a resemblance only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00e40000_o2.cpp:2831 resembles MaxOf (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004a0000_o2.cpp:51037 resembles MaxOf (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428a0000_f_o2.cpp:37 resembles MaxOf (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00a00000_o2.cpp:5464 resembles AddByteOffset (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// hkpSimpleContactConstraintData, hkpConstraintOwner, hkpConstraintInstance: EXE_RTTI; partial views
// hkpConstraintInfo, maxSizeOfSchema, sizeOfSchemas, numSolverResults, numSolverElemTemps: OBSERVED; the member names in the image's reflection data
// hkpSimpleContactConstraintAtom, sizeOfAllAtoms, numContactPoints, numReservedContactPoints, numUserDatasForBodyA, numUserDatasForBodyB, contactPointPropertiesStriding, maxNumContactPoints, info: OBSERVED; the member names in the image's reflection data
// hkpContactPointProperties, userData, friction, restitution, maxImpulse, flags: OBSERVED; the member names in the image's reflection data
// hkpSimpleContactConstraintDataInfo, index, internalData0, rollingFrictionMultiplier, internalData1, data: CRASHLOGGER_PDB(59818@2026.10.24)
// impulseApplied, internalSolverData, internalDataA: CRASHLOGGER_PDB(59818@2026.10.24)
// hkConstraintInternal, constraint, entities, atoms, atomsSize, callbackRequest, priority, constraintInfo, constraintModifiers, internal: CRASHLOGGER_PDB(59818@2026.10.24)
// clientData, atom, atomSize: CRASHLOGGER_PDB(59818@2026.10.24)
// type, pointIds, unk10, unk28, GetContactPoint, GetProperties, a_index, AddByteOffset, a_object, a_numBytes, AddContactPoint, a_owner, a_point, a_properties: GUESS(low)
// kContactIsNew, kUsesSecondSolverPath, kPointsChanged: GUESS(low); what the bits stand for is a guess
// AddInfo, a_instance, a_info, MaxOf, a_left, a_right, ReplaceAtoms, a_old, a_new, a_newSize, MakeRoomForPoint, a_atom, a_wasReallocated: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bshavok/ByteSlotList_b8d890.h"

class hkpConstraintInstance;
class hkpEntity;

inline std::int32_t MaxOf(std::int32_t a_left, std::int32_t a_right)
{
    return a_left > a_right ? a_left : a_right;
}

// Steps through objects whose distance is only known at run time.
template <class T>
inline T* AddByteOffset(T* a_object, std::int32_t a_numBytes)
{
    return reinterpret_cast<T*>(reinterpret_cast<std::uint8_t*>(a_object) + a_numBytes);
}

// What the solver needs for a constraint, or for all constraints of an owner together.
struct hkpConstraintInfo
{
    std::int32_t maxSizeOfSchema;     // 00
    std::int32_t sizeOfSchemas;       // 04
    std::int32_t numSolverResults;    // 08
    std::int32_t numSolverElemTemps;  // 0C
};

// What the solver keeps for one contact point, and the material the two bodies have there.
struct hkpContactPointProperties
{
    enum Flags : std::uint8_t
    {
        kContactIsNew = 1,
        kUsesSecondSolverPath = 2
    };

    float         impulseApplied;      // 00
    float         internalSolverData;  // 04
    std::uint64_t userData;            // 08
    std::uint8_t  friction;            // 10
    std::uint8_t  restitution;         // 11
    std::uint8_t  maxImpulse;          // 12
    std::uint8_t  flags;               // 13
    float         internalDataA;       // 18
};
static_assert(offsetof(hkpContactPointProperties, flags) == 0x13, "hkpContactPointProperties::flags offset");

struct hkpSimpleContactConstraintDataInfo
{
    enum Flags : std::uint16_t
    {
        kPointsChanged = 4
    };

    std::uint16_t flags;                      // 00
    std::uint16_t index;                      // 02
    float         internalData0;              // 04
    hkHalf        rollingFrictionMultiplier;  // 08
    hkHalf        internalData1;              // 0A
    std::uint32_t data[5];                    // 0C
};

// Stands in front of the contact points; the properties of the points come after the room for all points.
struct hkpSimpleContactConstraintAtom
{
    hkContactPoint* GetContactPoint(std::int32_t a_index)
    {
        return reinterpret_cast<hkContactPoint*>(this + 1) + a_index;
    }
    // The properties of the first point; the others follow in steps of contactPointPropertiesStriding bytes.
    hkpContactPointProperties* GetProperties()
    {
        return reinterpret_cast<hkpContactPointProperties*>(GetContactPoint(numReservedContactPoints));
    }

    std::uint16_t                      type;                            // 00
    std::uint16_t                      sizeOfAllAtoms;                  // 02
    std::uint16_t                      numContactPoints;                // 04
    std::uint16_t                      numReservedContactPoints;        // 06
    std::uint8_t                       numUserDatasForBodyA;            // 08
    std::uint8_t                       numUserDatasForBodyB;            // 09
    std::uint8_t                       contactPointPropertiesStriding;  // 0A
    std::uint16_t                      maxNumContactPoints;             // 0C
    hkpSimpleContactConstraintDataInfo info;                            // 10
};
static_assert(sizeof(hkpSimpleContactConstraintAtom) == 0x30, "hkpSimpleContactConstraintAtom size");

// Counts one more point; the atom moves to a larger block when it is full.
hkpSimpleContactConstraintAtom* MakeRoomForPoint(hkpSimpleContactConstraintAtom* a_atom, bool& a_wasReallocated);  // callee at 0xb8c8b0

// What a world keeps for a constraint that was added to it.
struct hkConstraintInternal
{
    hkpConstraintInstance*          constraint;          // 00
    hkpEntity*                      entities[2];         // 08
    hkpSimpleContactConstraintAtom* atoms;               // 18
    std::uint16_t                   atomsSize;           // 20
    std::uint8_t                    callbackRequest;     // 22
    std::uint8_t                    priority;            // 23
    std::uint16_t                   sizeOfSchemas;       // 24
    std::uint16_t                   numSolverResults;    // 26
    std::uint16_t                   numSolverElemTemps;  // 28
};

class hkpConstraintInstance : public hkReferencedObject
{
public:
    // Puts a block in the place of the old one, wherever that one was noted.
    void ReplaceAtoms(hkpSimpleContactConstraintAtom* a_old, hkpSimpleContactConstraintAtom* a_new, std::uint16_t a_newSize);  // callee at 0xb832e0

    std::uint8_t          unk10[0x50];  // 10
    hkConstraintInternal* internal;     // 60; null while the constraint is in no world
};
static_assert(offsetof(hkpConstraintInstance, internal) == 0x60, "hkpConstraintInstance::internal offset");

// Something that constraints belong to.
class hkpConstraintOwner : public hkReferencedObject
{
public:
    // Adds what a constraint needs beyond what it needed before.
    void AddInfo(hkpConstraintInstance* a_instance, const hkpConstraintInfo& a_info)
    {
        if (a_instance->internal) {
            constraintInfo.maxSizeOfSchema = MaxOf(MaxOf(constraintInfo.maxSizeOfSchema, a_info.maxSizeOfSchema), a_info.sizeOfSchemas);
            constraintInfo.sizeOfSchemas += a_info.sizeOfSchemas;
            constraintInfo.numSolverResults += a_info.numSolverResults;
            constraintInfo.numSolverElemTemps += a_info.numSolverElemTemps;
            hkConstraintInternal* const internal = a_instance->internal;
            internal->numSolverResults += static_cast<std::uint16_t>(a_info.numSolverResults);
            internal->numSolverElemTemps += static_cast<std::uint16_t>(a_info.numSolverElemTemps);
            internal->sizeOfSchemas += static_cast<std::uint16_t>(a_info.sizeOfSchemas);
            constraintInfo.maxSizeOfSchema = MaxOf(constraintInfo.maxSizeOfSchema, a_instance->internal->sizeOfSchemas);
        }
    }

    hkpConstraintInfo constraintInfo;  // 10; the sums over all constraints
};

// The contact points between two bodies, as a constraint sees them.
class hkpSimpleContactConstraintData : public hkReferencedObject
{
public:
    // Adds a contact point for the caller to fill in; the result is its id.
    std::int32_t AddContactPoint(hkpConstraintOwner& a_owner, hkContactPoint** a_point, hkpContactPointProperties** a_properties);  // compared: 0xb8cd10

    std::uint64_t                   userData;    // 10
    ByteSlotList                    pointIds;    // 18; for each id the index of its point
    std::uint64_t                   unk28;       // 28
    void*                           clientData;  // 30
    hkpConstraintInstance*          constraint;  // 38
    hkpSimpleContactConstraintAtom* atom;        // 40
    std::int32_t                    atomSize;    // 48
};
static_assert(offsetof(hkpSimpleContactConstraintData, atom) == 0x40, "hkpSimpleContactConstraintData::atom offset");
