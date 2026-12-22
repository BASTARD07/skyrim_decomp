// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x125b6c0 Record_125b6c0::Record_125b6c0
// CI hash: 0x125b6c0 ??0Record_125b6c0@@QEAA@IIPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_125b6c0.h"

// Construct a record in caller storage and release its base if configuration fails.
Record_125b6c0::Record_125b6c0(unsigned first, unsigned second, void* data)
{
    Configure_125b6c0(this, first, second, data);
}
