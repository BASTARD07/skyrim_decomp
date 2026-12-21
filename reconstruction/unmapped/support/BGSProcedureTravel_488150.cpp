// Source exposure: mixed (CrashLogger PDB class name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x488150 BGSProcedureTravel::FillTravelOutput
// CI hash: 0x488150 ?FillTravelOutput@BGSProcedureTravel@@UEAAXPEAUTravelProcedureContext@@PEAUTravelOutput@@@Z
// Adapted bodies: none
#include "BGSProcedureTravel_488150.h"

// Ensures the travel movement target is initialized and populates the travel output state.
void BGSProcedureTravel::FillTravelOutput(TravelProcedureContext* a_context, TravelOutput* a_output)
{
    BGSProcedureTravelExecState* const state = a_context->execState;
    if (state->movement == nullptr || !state->movement->HasTarget()) {
        InitTravel(a_context);
    }

    if (state->movement != nullptr && state->movement->HasTarget()) {
        a_output->SetMovementData(state->movement);
        if (!state->movement->IsWithinRange()) {
            a_output->flag1C = true;
        } else {
            const float threshold = g_travelDistanceThreshold;
            if (state->movement->GetDistance() > threshold) {
                a_output->flag1C = true;
            }
        }
    }
}
