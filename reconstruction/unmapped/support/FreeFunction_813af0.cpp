// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x813af0 Function813af0
// CI hash: 0x813af0 ??1Obj813af0@@QEAA@XZ
// Adapted bodies: none
#include "FreeFunction_813af0.h"

// Releases the control object at 0x50 and clears the array storage at 0x38 before member destruction.
Obj813af0::~Obj813af0()
{
    if (ctrl) {
        ctrl->ReleaseSafe();
    }
}
