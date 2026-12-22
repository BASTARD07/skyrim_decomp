// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x9ffb30 Function9ffb30
// CI hash: 0x9ffb30 ?Function9ffb30@@YAXPEAX0PEAUHost9ffb30@@_N@Z
// Adapted bodies: none
// Function9ffb30, Host9ffb30, Sub9ffb30, sub70, value, unk00, Callee1701c0: GUESS(low) STANDIN
#include "FreeFunction_9ffb30.h"

// Ignores two leading arguments and forwards an embedded subobject and boolean flag.
void Function9ffb30(void*, void*, Host9ffb30* a_host, bool a_flag)
{
    Callee1701c0(&a_host->sub70, a_flag);
}
