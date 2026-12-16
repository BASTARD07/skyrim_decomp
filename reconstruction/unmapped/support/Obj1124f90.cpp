// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x11a5d70, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x1124f90 Obj1124f90::Function1124f90
#include "Obj1124f90.h"

// Passes the value of a_data to the complete object. The function belongs to the second base's
// vftable, so it receives the address of that base.
void Obj1124f90::Function1124f90(Data1124f90* a_data)
{
    Callee1124f90(this, a_data->value);
}
