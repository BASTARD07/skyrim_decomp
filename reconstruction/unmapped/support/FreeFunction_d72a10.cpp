// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0xd72a10 Functiond72a10
#include "FreeFunction_d72a10.h"

// Forwards the first argument with the stored pointer when the base flag is set.
void Functiond72a10(char* inner, void* arg)
{
    TinyLeafObjd72a10* base = reinterpret_cast<TinyLeafObjd72a10*>(inner - 8);
    if (base->flag_00 != 0)
        FunctionTiny15a97ec(arg, base->field_18);
}
