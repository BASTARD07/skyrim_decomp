// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcb8a40 Functioncb8a40
// CI hash: 0xcb8a40 ?Functioncb8a40@@YAXPEAX000@Z
// Adapted bodies: none.
#include "FreeFunction_cb8a40.h"

// Pass zero to the target before forwarding the original arguments.
void Functioncb8a40(void* context, void* target, void* first, void* second)
{
    {
        const float value = 0.0f;
        SetValue_cb8a40(target, &value);
    }
    Forward_cb8a40(context, target, first, second);
}
