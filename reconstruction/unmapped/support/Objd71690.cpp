// Source exposure: mixed (pinned image and shared community declarations).
// Code origin: original reconstruction informed by the existing GHashSetBase header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd71690 Objd71690::Functiond71690
// Adapted bodies: none
// CI hash: 0xd71690 ?Functiond71690@Objd71690@@QEAAXXZ
#include "Objd71690.h"

// Cache the value for the current key, falling back to the adjacent default.
void Objd71690::Functiond71690()
{
    if (!ready) {
        if (!Lookup(&selected)) {
            selected = fallback;
        }
        ready = true;
    }
}
