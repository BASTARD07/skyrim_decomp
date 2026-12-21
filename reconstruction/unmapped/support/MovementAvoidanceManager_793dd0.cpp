// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x793dd0 MovementAvoidanceManager::Func2_1406EBF40
// Adapted bodies: none
#include "MovementAvoidanceManager_793dd0.h"

// Seeds outPair with default values and invokes Helper793eb0 if formId resolves to a form of type 0x3E.
void MovementAvoidanceManager::Func2_1406EBF40(
    std::uint32_t formId,
    float arg2,
    float arg3,
    Pair793dd0* outPair)
{
    outPair->x = g_defaultPairX;
    outPair->y = g_defaultPairY;
    Form793dd0* const form = LookupForm793dd0(formId);
    if (form != nullptr && form->formType == 0x3EU) {
        Helper793eb0(form, formId, arg2, arg3, outPair);
    }
}
