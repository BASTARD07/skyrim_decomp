// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x130a30 Function130a30
// CI hash: 0x130a30 ?Function130a30@@YAPEAUHost130a30@@PEAU1@PEB_K@Z
// Adapted bodies: none
// Function130a30, Host130a30, field8, unk00: GUESS(low) STANDIN
#include "FreeFunction_130a30.h"

// Copies a 64-bit value into a host member field and returns the host pointer.
Host130a30* Function130a30(Host130a30* a_host, const std::uint64_t* a_src)
{
    a_host->field8 = *a_src;
    return a_host;
}
