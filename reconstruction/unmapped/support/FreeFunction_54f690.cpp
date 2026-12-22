// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x54f690 Function54f690::Function54f690
// CI hash: 0x54f690 ??0Function54f690@@QEAA@XZ
// Adapted bodies: none.
#include "FreeFunction_54f690.h"

// Register and construct the state in caller storage with no pending item.
Function54f690::Function54f690()
    : registration(this), pending(0), count(0)
{
}
