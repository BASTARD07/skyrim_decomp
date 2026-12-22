// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x594e80 Function594e80
// Adapted bodies: none.
#include "FreeFunction_594e80.h"

// Dispatch the request identifier with a callback for event seven.
void Function594e80(void*, Request594e80 request)
{
    Callback594e80 callback{Handler594e80, 0};
    Dispatch594e80(manager594e80, 7, callback, request.id);
}
