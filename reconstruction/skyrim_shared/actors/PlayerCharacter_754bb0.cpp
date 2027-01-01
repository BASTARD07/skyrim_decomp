// Source exposure: mixed (pinned image, community and CrashLogger declarations via project headers).
// Code origin: original reconstruction using the project's reference and counted pointer headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x754bb0 PlayerCharacter::Function754bb0
// Adapted bodies: none
#include "PlayerCharacter_754bb0.h"

// Updates the two biped views and records the light for the active view.
void PlayerCharacter::Function754bb0()
{
    if (first || third) {
        const bool firstPerson = (Get3D1(false)->flags & 1) != 0;
        for (int i = 0; i < 2; ++i) {
            auto biped = GetBiped1(firstPerson);
            if (biped) {
                NiPointer<NiAVObject> light;
                biped->GetLight(i == 0, light);
                if (light) {
                    g_scene20d68b0->UpdateLight(light->parent, false, false);
                }
            }
            biped = GetBiped1(!firstPerson);
            if (biped) {
                NiPointer<NiAVObject> light;
                biped->GetLight(i == 0, light);
                if (light) {
                    g_scene20d68b0->UpdateLight(light->parent, true, false);
                }
            }
        }
        auto* source = firstPerson ? first : third;
        Function2e7570(source ? source->light : nullptr);
    }
}
