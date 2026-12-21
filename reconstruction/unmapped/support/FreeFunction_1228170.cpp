// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x1228170 Function1228170
#include "FreeFunction_1228170.h"

// Calls the target ahead of the object when the field equals one.
void Function1228170(TinyLeafObject1228170* self)
{
    if (self->field_20 == 1)
        FunctionTiny1229100(reinterpret_cast<char*>(self) - 0x18);
}
