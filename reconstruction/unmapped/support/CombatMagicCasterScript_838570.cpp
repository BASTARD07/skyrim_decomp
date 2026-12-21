// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x838570 CombatMagicCasterScript::NotifyStopCast
// Adapted bodies: none
#include "CombatMagicCasterScript_838570.h"

// Builds a two-float payload from the default value and caster parameter at offset 0x150 and dispatches the stop-cast event.
void CombatMagicCasterScript::NotifyStopCast(const ScriptContext_838570* a_context)
{
    ScriptEventPayload_838570 payload;
    payload.first = g_defaultStopCastValue_838570;
    payload.second = state->inner->params->value150;
    DispatchStopCastEvent_838570(a_context->target, g_stopCastEventName_838570, &payload);
}
