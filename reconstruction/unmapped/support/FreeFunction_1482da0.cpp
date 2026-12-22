// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1482da0 Function1482da0
// Adapted bodies: none
#include "FreeFunction_1482da0.h"

// Notifies the primary subobject virtual slot and tail-calls cleanup on the trailing member.
void Function1482da0(BaseB_1482da0& a_self)
{
    std::uint8_t* raw = static_cast<std::uint8_t*>(static_cast<void*>(&a_self)) - sizeof(BaseA_1482da0);
    Obj_1482da0* obj = static_cast<Obj_1482da0*>(static_cast<void*>(raw));
    obj->Slot05(0x200000000000BULL);
    a_self.member.ReleaseMember_12ed610();
}
