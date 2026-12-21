// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6b8f90 Function6b8f90
// CI hash: 0x6b8f90 ?Function6b8f90@@YAPEAUHost6b8f90@@PEAU1@@Z
// Adapted bodies: none
// Function6b8f90, Host6b8f90, field18, unk00: GUESS(low) STANDIN
#include "FreeFunction_6b8f90.h"

// Clears a member field on the host object and returns the object pointer.
Host6b8f90* Function6b8f90(Host6b8f90* a_host)
{
    a_host->field18 = 0;
    return a_host;
}
