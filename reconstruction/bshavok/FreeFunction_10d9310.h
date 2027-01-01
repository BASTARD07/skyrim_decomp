// Source exposure: mixed (the pinned image listing and its class descriptions; CommonLibSSE-NG declarations; CrashLogger PDB names and layouts; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the two array helpers follow the merged bshavok/GeometryCollector_10abd30.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintInstance, hkpConstraintData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, as in the merged hkpConstraintInstance_bac890.h, whose headers bring a second hkArray and hkReferencedObject
// owner, data, constraintModifiers, entities, priority: OBSERVED; names and offsets as in the class description in the image
// ConstraintPriority, kTOIForced, ConstraintType, kContact, GetType, hkpConstraintOwner, hkpModifierConstraintAtom, hkpEntity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A: GUESS(low); virtual functions that are not used here
// hkpCdBody: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named here, for hkpCdPoint.h
// hkpSolverInfo, solverInfo, stepInfo: CRASHLOGGER_PDB(59818@2026.10.24); only named here
// SolverSetup, unk10, accumulators, SolverAccumulator, ConstraintSchema, ConstraintToCheck, constraint, schemas, weight, QualityTable: GUESS(low) STANDIN
// ConstraintViolation, contactPoint, contactPointProperties: GUESS(low) STANDIN; as in the merged FreeFunction_10d9100.h, whose other classes clash with the ones here
// GetContactPoints, GetContactPoint, GetContactPointProperties, ReserveForOne, AppendDefault: GUESS(low)
// ComputeConstraintVelocities, FindLargestViolation, CheckForcedConstraints: GUESS(low); named after what they do
// a_atom, a_index, a_array, a_place, a_count, added, first, a_solverInfo, a_schemas, a_accumulators, a_maxVelocities, a_velocities, a_deltaTime, a_constraint, a_numVelocities, a_table, a_setup, a_constraints, a_violations: GUESS(low)
// hkArray, hkReferencedObject, ReserveOneMore, g_containerHeapAllocator, hkBool, ContactAtom, hkpSimpleContactConstraintData: from hkpSimpleContactConstraintData_b7ded0.h and the headers it includes, labelled there; hkVector4: from hkVector4.h; hkStepInfo: from hkStepInfo.h; hkContactPoint: from hkpCdPoint.h; labelled there
// Adapted bodies: ReserveForOne and AppendDefault, after ExpandOne in bshavok/GeometryCollector_10abd30.h (this project, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkStepInfo.h"
#include "hkVector4.h"
#include "hkpSimpleContactConstraintData_b7ded0.h"

class hkpCdBody;
#include "hkpCdPoint.h"

class hkpEntity;
struct hkpModifierConstraintAtom;
struct hkpSolverInfo;

// The velocities that the solver works on for one body.
struct SolverAccumulator;

// What the solver knows about a constraint: a list of records of different types, the first byte of each is its type.
struct ConstraintSchema;

// Holds the tolerance of each constraint priority.
struct QualityTable;

class hkpConstraintData : public hkReferencedObject
{
public:
    enum ConstraintType
    {
        kContact = 11
    };

    virtual void         Slot01();             // 01
    virtual void         Slot02();             // 02
    virtual void         Slot03();             // 03
    virtual void         Slot04();             // 04
    virtual void         Slot05();             // 05
    virtual void         Slot06();             // 06
    virtual void         Slot07();             // 07
    virtual void         Slot08();             // 08
    virtual void         Slot09();             // 09
    virtual void         Slot0A();             // 0A
    virtual std::int32_t GetType() const = 0;  // 0B
};

class hkpConstraintInstance : public hkReferencedObject
{
public:
    enum ConstraintPriority : std::uint8_t
    {
        kTOIForced = 5
    };

    hkpConstraintOwner*        owner;                // 10
    hkpConstraintData*         data;                 // 18
    hkpModifierConstraintAtom* constraintModifiers;  // 20
    hkpEntity*                 entities[2];          // 28
    ConstraintPriority         priority;             // 38
};
static_assert(offsetof(hkpConstraintInstance, data) == 0x18, "hkpConstraintInstance::data offset");
static_assert(offsetof(hkpConstraintInstance, priority) == 0x38, "hkpConstraintInstance::priority offset");

// The contact points follow the atom; behind the places reserved for them come their properties.
inline const hkContactPoint* GetContactPoints(const ContactAtom* a_atom)
{
    return reinterpret_cast<const hkContactPoint*>(a_atom + 1);
}

inline const hkContactPoint* GetContactPoint(const ContactAtom* a_atom, std::int32_t a_index)
{
    return GetContactPoints(a_atom) + a_index;
}

// The size of the properties of one point is known only at run time. guess: the index is short because contact points are numbered that way.
inline const void* GetContactPointProperties(const ContactAtom* a_atom, std::int16_t a_index)
{
    return reinterpret_cast<const std::uint8_t*>(GetContactPoints(a_atom) + a_atom->numReservedContactPoints) + a_atom->contactPointPropertiesStriding * a_index;
}

// What the constraints of a step are solved with.
struct SolverSetup
{
    const hkStepInfo*        stepInfo;      // 00
    const hkpSolverInfo*     solverInfo;    // 08
    std::uint64_t            unk10;         // 10
    const SolverAccumulator* accumulators;  // 18
};
static_assert(offsetof(SolverSetup, accumulators) == 0x18, "SolverSetup::accumulators offset");

struct ConstraintToCheck
{
    hkpConstraintInstance*  constraint;  // 00
    const ConstraintSchema* schemas;     // 08
    float                   weight;      // 10, scales the tolerance
};
static_assert(sizeof(ConstraintToCheck) == 0x18, "ConstraintToCheck size");

// A constraint that a step would break; for a contact also the point that breaks it.
struct ConstraintViolation
{
    static void* operator new(std::size_t, void* a_place) { return a_place; }

    hkpConstraintInstance* constraint;              // 00
    const hkContactPoint*  contactPoint;            // 08
    const void*            contactPointProperties;  // 10
};
static_assert(sizeof(ConstraintViolation) == 0x18, "ConstraintViolation size");

// Makes room for one more element at the end of an array.
template <class T>
inline void ReserveForOne(hkArray<T>& a_array)
{
    if (a_array._size == (a_array._capacityAndFlags & hkArray<T>::kCapacityMask)) {
        ReserveOneMore(g_containerHeapAllocator, &a_array, sizeof(T));
    }
}

// Adds default constructed elements at the end of an array that has room for them, and answers the first one.
template <class T>
inline T& AppendDefault(hkArray<T>& a_array, std::int32_t a_count)
{
    T* const added = a_array._data + a_array._size;
    for (std::int32_t i = 0; i < a_count; ++i) {
        new (added + i) T;
    }
    const std::int32_t first = a_array._size;
    a_array._size += a_count;
    return a_array._data[first];
}

// guess: finds how fast each part of a constraint moves apart and answers how many there are.
std::int32_t ComputeConstraintVelocities(const hkpSolverInfo* a_solverInfo, const ConstraintSchema* a_schemas, const SolverAccumulator* a_accumulators,
    std::int32_t a_maxVelocities, float* a_velocities);  // callee at 0x1106e90

// The velocity that leads furthest over the tolerance of the constraint within the time; negative when none does.
// The merged HkpObj_10d8a10.h declares it with placeholder types.
std::int32_t FindLargestViolation(float a_deltaTime, const ConstraintToCheck& a_constraint, const float* a_velocities, std::int32_t a_numVelocities,
    const QualityTable& a_table);  // callee at 0x10d8a10

// Checks the constraints that a time-of-impact step must always solve. Answers true when none would break.
// The broken ones go to a_violations; without that list the first one ends the check.
hkBool CheckForcedConstraints(const SolverSetup& a_setup, const hkArray<ConstraintToCheck>& a_constraints, const QualityTable& a_table,
    hkArray<ConstraintViolation>* a_violations);  // compared: 0x10d9310
