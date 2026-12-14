// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations and names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x67d4d0 Actor::UpdateNonRenderSafe
// Adapted bodies: none
#include "Actor_67d4d0.h"

void Actor::UpdateNonRenderSafe(float a_delta)
{
    if (static_cast<std::uint8_t>((formFlags >> 21) & 1)) {
        return;
    }

    if (currentProcess) {
        currentProcess->Update3DModel_Impl(this);
        if (currentProcess->Function6ff360()) {
            if (g_refSingleton->unk20 == 4 && this == g_refSingleton->unk98) {
                a_delta *= g_refSingleton->GetGlobalTimeMultiplier();
            }
            currentProcess->Function6ff360()->Function7f5c70(a_delta, this);
        }
        if (currentProcess && !currentProcess->unk137) {
            currentProcess->Function6fe1f0(this, 0.0f);
        }
    }

    if (unk40) {
        Function67bf60();
    }
}
