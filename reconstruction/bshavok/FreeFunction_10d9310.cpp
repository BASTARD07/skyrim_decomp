// Source exposure: mixed (the pinned image listing; through the header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x10d9310 CheckForcedConstraints
// CI hash: 0x10d9310 ?CheckForcedConstraints@@YA?AUhkBool@@AEBUSolverSetup@@AEBU?$hkArray@UConstraintToCheck@@@@AEBUQualityTable@@PEAU?$hkArray@UConstraintViolation@@@@@Z
// Adapted bodies: none here; see the header
// kMaxVelocities, noneBroken, checked, velocities, numVelocities, worst, violation, contact: GUESS(low)
#include "FreeFunction_10d9310.h"

namespace
{
    constexpr std::int32_t kMaxVelocities = 256;
}

// Checks the constraints that a time-of-impact step must always solve. Answers true when none would break.
hkBool CheckForcedConstraints(const SolverSetup& a_setup, const hkArray<ConstraintToCheck>& a_constraints, const QualityTable& a_table,
    hkArray<ConstraintViolation>* a_violations)
{
    hkBool noneBroken = true;
    for (std::int32_t i = 0; i < a_constraints._size; ++i) {
        const ConstraintToCheck& checked = a_constraints._data[i];
        if (checked.constraint->priority != hkpConstraintInstance::kTOIForced) {
            continue;
        }

        float velocities[kMaxVelocities];
        const std::int32_t numVelocities = ComputeConstraintVelocities(a_setup.solverInfo, checked.schemas, a_setup.accumulators, kMaxVelocities, velocities);
        const std::int32_t worst = FindLargestViolation(a_setup.stepInfo->deltaTime, checked, velocities, numVelocities, a_table);
        if (worst < 0) {
            continue;
        }
        if (!a_violations) {
            return false;
        }

        noneBroken = false;
        ReserveForOne(*a_violations);
        ConstraintViolation& violation = AppendDefault(*a_violations, 1);
        violation.constraint = checked.constraint;
        if (checked.constraint->data->GetType() == hkpConstraintData::kContact) {
            // The shared contact data derives from the base here, not from the partial constraint data of this unit.
            const hkReferencedObject* const data = checked.constraint->data;
            const auto* const contact = static_cast<const hkpSimpleContactConstraintData*>(data);
            violation.contactPoint = GetContactPoint(contact->atom, worst);
            violation.contactPointProperties = GetContactPointProperties(contact->atom, worst);
        } else {
            violation.contactPoint = nullptr;
            violation.contactPointProperties = nullptr;
        }
    }
    return noneBroken;
}
