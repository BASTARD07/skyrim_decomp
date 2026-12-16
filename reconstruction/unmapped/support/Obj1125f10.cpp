// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x11a5d70, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x1125f10 Obj1125f10::Function1125f10
#include "Obj1125f10.h"

// Passes the value of a_data to the complete object. The function belongs to the second base's
// vftable, so it receives the address of that base.
void Obj1125f10::Function1125f10(Data1125f10* a_data)
{
    Callee1125f10(this, a_data->value);
}
