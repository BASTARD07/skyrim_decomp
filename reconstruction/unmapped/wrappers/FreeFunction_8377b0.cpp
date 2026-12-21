// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x8377b0 Function8377b0
// CI hash: 0x8377b0 ?Function8377b0@@YAPEAUOut8377b0@@PEBUHost8377b0@@PEAU1@@Z
// Adapted bodies: none
// Function8377b0, Host8377b0, Out8377b0, val28, val00, unk04, ptr08, unk00: GUESS(low) STANDIN
#include "FreeFunction_8377b0.h"

// Copies a 32-bit field into the output object, clears its pointer field, and returns the output pointer.
Out8377b0* Function8377b0(const Host8377b0* a_host, Out8377b0* a_out)
{
    a_out->val00 = a_host->val28;
    a_out->ptr08 = nullptr;
    return a_out;
}
