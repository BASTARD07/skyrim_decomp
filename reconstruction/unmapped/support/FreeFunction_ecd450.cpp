// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xecd450 Functionecd450
// Adapted bodies: none.
#include "FreeFunction_ecd450.h"

// Construct the eight entries and start with an empty active range.
Container_ecd450* Functionecd450(void* storage)
{
    return new (storage) Container_ecd450;
}
