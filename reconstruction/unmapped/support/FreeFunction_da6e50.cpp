// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xda6e50 Functionda6e50
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
#include "FreeFunction_da6e50.h"

// Returns true if either width or height is non-positive.
static bool IsNonPositiveDims_da6e50(double a_w, double a_h)
{
    return a_w <= 0.0 || a_h <= 0.0;
}

// Evaluates whether a Scaleform rectangle object has NaN or non-positive width/height and writes the boolean result.
void Functionda6e50(const FnCall_da6e50* a_call)
{
    if (!a_call->CheckThisPtr(0x11u)) {
        a_call->ThisPtrError(g_className_da6e50, nullptr, 0);
        return;
    }

    RectObject_da6e50* rect = static_cast<RectObject_da6e50*>(a_call->thisPtr10);
    Value_da6e50 props[4];
    rect->GetProperties(a_call->env30->contextF0, props);

    bool isEmpty;
    if (IsNaN_da6e50(props[2].ToNumber(a_call->env30)) || IsNaN_da6e50(props[3].ToNumber(a_call->env30))) {
        isEmpty = true;
    } else {
        props[0].ToNumber(a_call->env30);
        props[1].ToNumber(a_call->env30);
        isEmpty = IsNonPositiveDims_da6e50(props[2].ToNumber(a_call->env30), props[3].ToNumber(a_call->env30));
    }
    a_call->result08->SetBool(isEmpty);
}
