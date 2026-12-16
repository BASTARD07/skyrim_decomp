// Source exposure: mixed (CrashLogger PDB names and layout; pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1065f00 bhkCharacterController::sub_140DC08E0
// Adapted bodies: none
#include "FreeFunction_1065f00.h"

// Apply a pending character state and clear the request.
void sub_140DC08E0(bhkCharacterController* a_controller)
{
    const hkpCharacterStateType state = a_controller->wantState;
    if (state != hkpCharacterStateType::kTotal) {
        a_controller->context.currentState = state;
        a_controller->wantState = hkpCharacterStateType::kTotal;
    }
}
