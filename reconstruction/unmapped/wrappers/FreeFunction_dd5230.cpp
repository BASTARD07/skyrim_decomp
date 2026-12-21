// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xdd5230 Functiondd5230
// CI hash: 0xdd5230 ?Functiondd5230@@YA_NPEBUHostdd5230@@PEAX@Z
// Adapted bodies: none
// Functiondd5230, Hostdd5230, ptr18, unk00: GUESS(low) STANDIN
#include "FreeFunction_dd5230.h"

// Compares the dereferenced pointer stored in the host member with the second argument.
bool Functiondd5230(const Hostdd5230* a_host, void* a_value)
{
    return *a_host->ptr18 == a_value;
}
