// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8d9950 CombatPath::SetAccelerationDecelerationMult
// request, owner, current, parameters, acceleration, deceleration: GUESS(low)
// Adapted bodies: CombatPath::SetAccelerationDecelerationMult, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_a_f4.cpp:490 (CC0-1.0)
#include "CombatPath_8d9950.h"

// Gives the parameters of the current request new rates, each a share of what the actor can do; a negative share keeps the old rate.
void CombatPath::SetAccelerationDecelerationMult(float a_accelerationScale, float a_decelerationScale)
{
    const BSTSmartPointer<CombatPathingRequest> request(GetRequest());
    const ActorPointer18ff80                    owner(actor);
    if (request && owner) {
        const BSTSmartPointer<IMovementParameters> current(request->spDefaultParameters);
        if (current && current->GetType() == MovementParameters::QStaticType()) {
            MovementParameters* const parameters = static_cast<MovementParameters*>(current.get());
            const float               acceleration = a_accelerationScale >= 0.0f ? owner->GetNormalizedAcceleration() * a_accelerationScale : parameters->GetAcceleration();
            const float               deceleration = a_decelerationScale >= 0.0f ? owner->GetNormalizedDeceleration() * a_decelerationScale : parameters->GetDeceleration();
            parameters->SetValues(parameters->GetSpeed(), acceleration, deceleration, parameters->GetMaxRotationSpeed(), parameters->GetAngleAcceleration());
        }
    }
}
