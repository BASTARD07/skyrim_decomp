// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x11a5d70, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xba42e0 Objba42e0::Functionba42e0
#include "Objba42e0.h"

// Passes the value of a_data to the complete object. The function belongs to the second base's
// vftable, so it receives the address of that base.
void Objba42e0::Functionba42e0(Databa42e0* a_data)
{
    Calleeba42e0(this, a_data->value);
}
