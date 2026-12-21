// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x2a8ae0 Function2a8ae0
// CI hash: 0x2a8ae0 ?Function2a8ae0@@YAPEAUHost2a8ae0@@PEAU1@@Z
// Adapted bodies: none
// Function2a8ae0, Host2a8ae0, unk00, field04, field0c: GUESS(low) STANDIN
#include "FreeFunction_2a8ae0.h"

// Clears two 64-bit fields starting at offset 0x4 and returns the host pointer.
Host2a8ae0* Function2a8ae0(Host2a8ae0* a_host)
{
    a_host->field04 = 0;
    a_host->field0c = 0;
    return a_host;
}
