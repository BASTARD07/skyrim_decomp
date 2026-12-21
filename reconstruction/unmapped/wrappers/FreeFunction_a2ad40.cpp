// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa2ad40 Functiona2ad40
// CI hash: 0xa2ad40 ?Functiona2ad40@@YAXPEAX00I@Z
// Adapted bodies: none
// Functiona2ad40, Callee1e5860: GUESS(low) STANDIN
#include "FreeFunction_a2ad40.h"

// Ignores three leading arguments and forwards the fourth 32-bit argument.
void Functiona2ad40(void*, void*, void*, std::uint32_t a_value)
{
    Callee1e5860(a_value);
}
