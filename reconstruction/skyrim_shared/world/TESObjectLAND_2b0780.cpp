// Source exposure: mixed (the pinned image listing and community declarations).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2b0780 TESObjectLAND::Function2b0780
// Adapted bodies: none
#include "TESObjectLAND_2b0780.h"

#include <cfloat>

// Smallest and largest height sample of row a_index, with the world's default land height as the
// fallback when no height field is loaded.
float* TESObjectLAND::Function2b0780(float* a_out, int a_index)
{
    a_out[0] = FLT_MAX;
    a_out[1] = -FLT_MAX;
    if (a_index < 16) {
        for (int i = 0; i < 0x121; ++i) {
            float height;
            if (!unk40) {
                height = -2048.0f;
                if (unk30 && (unk30->flags & 1) == 0 && unk30->worldSpace) {
                    height = unk30->worldSpace->GetDefaultLandHeight();
                }
            } else {
                height = unk40->heights[a_index * 0x121 + i] + unk40->baseHeight;
            }
            // The negated comparison is what the target's encoding shows, and it keeps a NaN
            // sample propagating into the minimum the way the original does.
            if (!(height >= a_out[0])) {
                a_out[0] = height;
            }
            if (height > a_out[1]) {
                a_out[1] = height;
            }
        }
    }
    return a_out;
}
