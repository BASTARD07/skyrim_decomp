// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1edc30 Function1edc30
// CI hash: 0x1edc30 ?Function1edc30@@YAPEAUHost1edc30@@PEAU1@@Z
// Adapted bodies: none
// Function1edc30, Host1edc30, field00, field08, unk0c, field10: GUESS(low) STANDIN
#include "FreeFunction_1edc30.h"

// Initializes two 64-bit fields to zero and a 32-bit field to all ones, then returns the host pointer.
Host1edc30* Function1edc30(Host1edc30* a_host)
{
    a_host->field08 = ~0u;
    a_host->field00 = 0;
    a_host->field10 = 0;
    return a_host;
}
