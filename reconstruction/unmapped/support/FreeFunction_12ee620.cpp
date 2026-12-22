// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12ee620 Function12ee620
// CI hash: 0x12ee620 ?Function12ee620@@YAPEAXPEAXPEBQEAX10@Z
// Adapted bodies: none.
#include "FreeFunction_12ee620.h"

// Allocate storage and initialize it with both referenced objects and the option disabled.
void* Function12ee620(void* owner, void* const* first, void* const* second, void* context)
{
    void* storage = allocate12ee620(0x21fe0);
    return initialize12ee620(storage, owner, *first, *second, context, false);
}
