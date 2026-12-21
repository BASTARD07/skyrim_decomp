// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf90080 Functionf90080
// CI hash: 0xf90080 ?Functionf90080@@YAXPEAX00PEAE@Z
// Adapted bodies: none
// Functionf90080, g_flagf90080: GUESS(low) STANDIN
#include "FreeFunction_f90080.h"

// Copies an external byte into the fourth output pointer argument.
void Functionf90080(void*, void*, void*, std::uint8_t* a_out)
{
    *a_out = g_flagf90080;
}
