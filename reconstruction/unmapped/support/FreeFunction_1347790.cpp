// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1347790 Function1347790
// Adapted bodies: none
#include "FreeFunction_1347790.h"

// Adjusts to the outer object, resolves its target, and forwards both arguments to slot zero.
void Function1347790(Iface_1347790& a_iface, std::uint32_t a_arg1, std::uint32_t a_arg2)
{
    std::uint8_t* raw = static_cast<std::uint8_t*>(static_cast<void*>(&a_iface)) - sizeof(Base_1347790);
    Obj_1347790* obj = static_cast<Obj_1347790*>(static_cast<void*>(raw));
    Target_1347790* target = obj->GetTarget_13477c0();
    target->Slot00(a_arg1, a_arg2);
}
