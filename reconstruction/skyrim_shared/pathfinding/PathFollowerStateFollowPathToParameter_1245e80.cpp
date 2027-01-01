// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; CrashLogger PDB names and names of the 2013 symbol map through a merged header; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// direction: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// 0x1245e80 PathFollowerStateFollowPathToParameter::Update
// Adapted bodies: none
#include "PathFollowerStateFollowPathToParameter_1245e80.h"

// Asks for the movement along the path at the speed of the request, and tells how far the end still is and how fast the mover should be there.
IPathFollowerState::UPDATE_RESULT PathFollowerStateFollowPathToParameter::Update(const PathFollowerStateUpdateData& a_update, MovementPlannerAgentReturnDataSmallDelta& a_return, MovementTweenerAgentOutputData&)
{
    UPDATE_RESULT result = kGoesOn;
    if (endCheck && endCheck->IsEndReached(a_update)) {
        result = kFinished;
    } else if (a_update.spPath->CurrentPathingNodes.size > 0) {
        NiPoint3 direction;
        if (ComputeCurrentMovementDirection(a_update, direction)) {
            a_return.movement = WeightedModifier<MovementVector>(MovementVector(direction, a_update.spRequest->spDefaultParameters->GetSpeed()), 1.0f);
            a_return.parameters = WeightedModifier<BSTSmartPointer<IMovementParameters>>(a_update.spRequest->spDefaultParameters, 1.0f);
            a_return.angles = WeightedModifier<NiPoint3>(g_noPoint20ced88, kAngleWeight);

            float distance = 0.0f;
            if (!a_update.spRequest->goal.EndsAtLastNode()) {
                if (a_update.fCurrentParameter < endParameter) {
                    distance = a_update.spPath->ComputeDistanceBetweenParameters(a_update.fCurrentParameter, endParameter);
                }
            } else {
                distance = a_update.spPath->ComputeDistanceBetweenParameters(a_update.fCurrentParameter, static_cast<float>(a_update.spPath->CurrentPathingNodes.QSize() - 1));
            }
            a_return.distanceToEnd = distance;
            a_return.hasEnd = true;
            a_return.speedAtEnd = endSpeed;
            a_return.endIsGoal = a_update.spRequest->goal.EndsAtLastNode();
        } else {
            result = kFinished;
        }
    }
    return result;
}
