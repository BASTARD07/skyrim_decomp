// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x441890 FreeFunction_441890::ScaleByKind
// CI hash: 0x441890 ?ScaleByKind@FreeFunction_441890@@YAMW4Kind@1@M_N1@Z
// Adapted bodies: none
#include "FreeFunction_441890.h"

// The first three kinds take both factors. Without the first condition a further factor applies to every kind.
float FreeFunction_441890::ScaleByKind(Kind a_kind, float a_value, bool a_first, bool a_second)
{
    float scaled = a_value;
    if (a_kind <= kFifth) {
        if (a_second && a_kind <= kThird) {
            scaled = g_secondFactor20b0d78 * a_value;
        }
        if (a_first) {
            if (a_kind <= kThird) {
                scaled *= g_firstFactor20b0da8;
            }
        }
    }
    if (!a_first) {
        scaled *= g_otherFactor20b0d90;
    }
    return scaled;
}
