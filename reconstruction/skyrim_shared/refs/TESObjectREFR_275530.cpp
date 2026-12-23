// Source exposure: mixed (pinned image listing; community declarations through TESObjectREFR.h; CrashLogger PDB names).
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESObjectREFR: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function275530, Function2e7560, RefState2754e0, data, scale, a_delta, a_increase, gFadeRate207ae40: GUESS(low); provisional names and shapes
// 0x275530 TESObjectREFR::Function275530
// CI hash: 0x275530 ?Function275530@TESObjectREFR@@QEAA_NM_N@Z
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
#include "TESObjectREFR_275530.h"

// Moves the state's scale towards one or zero by one step; true once it is there.
bool TESObjectREFR::Function275530(float a_delta, bool a_increase)
{
    if (RefState2754e0* state = Function2e7560()) {
        if (a_increase) {
            if (state->scale < 1.0f) {
                if (state->scale < 0.0f) {
                    state->scale = 0.0f;
                }
                const float raised = state->scale + (gFadeRate207ae40 * a_delta) / gFadeRate207ae40;
                state->scale = raised < 1.0f ? raised : 1.0f;
            }
            return state->scale >= 1.0f;
        }

        if (state->scale > 0.0f) {
            const float lowered = state->scale - (gFadeRate207ae40 * a_delta) / gFadeRate207ae40;
            state->scale = lowered > 0.0f ? lowered : 0.0f;
        }
        return state->scale <= 0.0f;
    }
    return true;
}
