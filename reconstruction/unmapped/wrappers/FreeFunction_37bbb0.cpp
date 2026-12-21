// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x37bbb0 Function37bbb0
// CI hash: 0x37bbb0 ?Function37bbb0@@YA_NXZ
// Adapted bodies: none
// Function37bbb0, Host37bbb0, flag11, flag12, unk00, g_host37bbb0: GUESS(low) STANDIN
#include "FreeFunction_37bbb0.h"

// Sets two adjacent boolean flags on an external host object to true and returns true.
bool Function37bbb0()
{
    Host37bbb0* host = g_host37bbb0;
    host->flag11 = true;
    host->flag12 = true;
    return true;
}
