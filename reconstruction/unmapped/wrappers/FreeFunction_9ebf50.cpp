// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x9ebf50 Function9ebf50
// CI hash: 0x9ebf50 ?Function9ebf50@@YAPEAUHost9ebf50@@PEAU1@@Z
// Adapted bodies: none
// Function9ebf50, Host9ebf50, field8, unk00: GUESS(low) STANDIN
#include "FreeFunction_9ebf50.h"

// Clears a member field on the host object and returns the object pointer.
Host9ebf50* Function9ebf50(Host9ebf50* a_host)
{
    a_host->field8 = 0;
    return a_host;
}
