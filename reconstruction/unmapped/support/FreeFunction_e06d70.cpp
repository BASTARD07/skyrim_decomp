// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0xe06d70 Functione06d70
#include "FreeFunction_e06d70.h"

// Forwards the embedded object with two buffer regions when active.
void Functione06d70(TinyLeafObje06d70* self)
{
    char* base = self->field_10;
    TinyLeafSube06d70* sub = &self->sub_18;
    if (sub->field_38 != 0)
        FunctionTinye29220(sub, base + 0x40, base + 0x58);
}
