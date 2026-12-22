// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd70ad0 Functiond70ad0
// Adapted bodies: none.
#include "FreeFunction_d70ad0.h"

// Packs a_ptr and a_flag into a kind-2 message and dispatches it through a_self->sub40.SendD73DF0.
void Functiond70ad0(ObjD70ad0* a_self, void* a_ptr, std::uint8_t a_flag)
{
    PayloadD70ad0 payload;
    payload.ptr00 = a_ptr;
    payload.flag08 = a_flag;

    MsgD70ad0 msg;
    msg.kind00 = 2;
    msg.payload08 = payload;
    a_self->sub40.SendD73DF0(&msg);
}
