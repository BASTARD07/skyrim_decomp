// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; the public Fallout 4 sibling decompilation; the merged header included below, labelled there).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140650000_2_f2.cpp:77
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x415d50 Sky::UpdateColorsFromTemplate
// Adapted bodies: Sky::UpdateColorsFromTemplate from the sibling file above (CC0-1.0)
#include "Sky_415d50.h"

// Takes the light of a room from its lighting template, and blends from the previous room while the change lasts.
void Sky::UpdateColorsFromTemplate()
{
    using Colors = TESWeather::ColorTypes;

    if (lightingTransition > 0.0f) {
        NiColor previousSunlight = g_colorBlack;
        NiColor currentSunlight = g_colorBlack;
        NiColor previousAmbient = g_colorBlack;
        NiColor currentAmbient = g_colorBlack;
        NiColor previousFogNear = g_colorBlack;
        NiColor currentFogNear = g_colorBlack;
        NiColor previousFogFar = g_colorBlack;
        NiColor currentFogFar = g_colorBlack;

        sub_1403B6250(GetPreviousRoomLightingTemplate(), previousSunlight, previousAmbient, previousFogNear, previousFogFar);
        sub_1403B6250(GetCurrentRoomLightingTemplate(), currentSunlight, currentAmbient, currentFogNear, currentFogFar);

        skyColor[Colors::kSunlight] = previousSunlight + (currentSunlight - previousSunlight) * lightingTransition;
        skyColor[Colors::kAmbient] = previousAmbient + (currentAmbient - previousAmbient) * lightingTransition;
        skyColor[Colors::kFogNear] = previousFogNear + (currentFogNear - previousFogNear) * lightingTransition;
        skyColor[Colors::kFogFar] = previousFogFar + (currentFogFar - previousFogFar) * lightingTransition;
    } else {
        sub_1403B6250(GetCurrentRoomLightingTemplate(), skyColor[Colors::kSunlight], skyColor[Colors::kAmbient],
            skyColor[Colors::kFogNear], skyColor[Colors::kFogFar]);
    }

    skyColor[Colors::kEffectLighting] = skyColor[Colors::kSunlight];
}
