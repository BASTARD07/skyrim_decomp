// Near miss: 98.8% | register-schedule
// Source exposure: mixed (the pinned image listing, its run-time type information and reflection data; CrashLogger PDB names and layouts; through ByteSlotList_b8d890.h, the sources named there; sibling sources, named for a resemblance only).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00e40000_o2.cpp:2831 resembles MaxOf (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004a0000_o2.cpp:51037 resembles MaxOf (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428a0000_f_o2.cpp:37 resembles MaxOf (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00a00000_o2.cpp:5464 resembles AddByteOffset (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb8cd10 hkpSimpleContactConstraintData::AddContactPoint
// GetMaxSchemaSize, a_numPoints, numSingle, numPairs: GUESS(low)
// Adapted bodies: none
#include "include/b8cd10/hkpSimpleContactConstraintData_b8cd10.h"

// The room for the solver data of all points: four fixed rows, one for a point left over and a larger block for each pair.
inline std::int32_t GetMaxSchemaSize(std::int32_t a_numPoints)
{
    const std::int32_t numSingle = a_numPoints & 1;
    const std::int32_t numPairs = a_numPoints >> 1;
    return (numSingle + 4) * 0x30 + numPairs * 0x70;
}

// Adds a contact point for the caller to fill in; the result is its id.
std::int32_t hkpSimpleContactConstraintData::AddContactPoint(hkpConstraintOwner& a_owner, hkContactPoint** a_point, hkpContactPointProperties** a_properties)
{
    hkpSimpleContactConstraintAtom* const current = atom;
    current->info.flags |= hkpSimpleContactConstraintDataInfo::kPointsChanged;

    const std::int32_t                    index = current->numContactPoints;
    hkpSimpleContactConstraintAtom* const oldAtom = atom;
    bool                                  wasReallocated = false;
    hkpSimpleContactConstraintAtom* const newAtom = MakeRoomForPoint(oldAtom, wasReallocated);
    atom = newAtom;

    hkContactPoint* const            point = newAtom->GetContactPoint(index);
    const std::int32_t               striding = newAtom->contactPointPropertiesStriding;
    hkpContactPointProperties* const properties = AddByteOffset(newAtom->GetProperties(), index * striding);
    properties->impulseApplied = 0.0f;
    properties->internalSolverData = 0.0f;
    properties->flags = hkpContactPointProperties::kContactIsNew;
    const hkpContactPointProperties* const previous = AddByteOffset(properties, -striding);
    if (index > 0 && !(previous->flags & hkpContactPointProperties::kUsesSecondSolverPath) && previous->maxImpulse == 0) {
        properties->flags |= hkpContactPointProperties::kUsesSecondSolverPath;
    }
    *a_point = point;
    *a_properties = properties;

    // Two points together need less than two single ones, so what is added depends on the count.
    const std::int32_t numPoints = index + 1;
    hkpConstraintInfo  info;
    info.sizeOfSchemas = 0;
    info.numSolverResults = 0;
    info.numSolverElemTemps = 0;
    info.maxSizeOfSchema = GetMaxSchemaSize(numPoints);
    if (index == 1) {
        info.sizeOfSchemas += 0x30;
        info.numSolverResults++;
        info.numSolverElemTemps++;
    }
    if (numPoints & 1) {
        info.sizeOfSchemas += 0x30;
        info.numSolverResults++;
        info.numSolverElemTemps++;
    } else {
        info.sizeOfSchemas += 0x40;
        info.numSolverResults++;
        info.numSolverElemTemps++;
    }
    a_owner.AddInfo(constraint, info);

    if (wasReallocated) {
        constraint->ReplaceAtoms(oldAtom, atom, newAtom->sizeOfAllAtoms);
    }
    atomSize = newAtom->sizeOfAllAtoms;
    return pointIds.Add(index);
}
