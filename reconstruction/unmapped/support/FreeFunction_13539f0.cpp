// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13539f0 Function13539f0
// Adapted bodies: none.
#include "FreeFunction_13539f0.h"

// Clear the embedded regions in reverse order and invoke the optional release callback.
void Function13539f0(Context_13539f0* context)
{
    if (!context)
        return;

    ClearThird_13539f0(context->third);
    ClearSecond_13539f0(context->second);
    ClearFirst_13539f0(context->first);
    ClearContext_13539f0(context);
    if (g_owner_13539f0 && g_release_13539f0)
        g_release_13539f0(context);
}
