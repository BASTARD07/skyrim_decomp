// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x1254db0 Owner1254db0::Function1254db0
// CI hash: 0x1254db0 ?Function1254db0@Owner1254db0@@QEAAHVOwner125ad10@@@Z
// Adapted bodies: none.
#include "Owner1254db0_1254db0.h"

// What the function gives when there is nothing to hand the value to.
constexpr std::int32_t kNotHandled1254db0 = 4;

// Hands a copy of the value to the target, when this is enabled and has one.
std::int32_t Owner1254db0::Function1254db0(Owner125ad10 a_value)
{
    return enabled && target ? target->Handle(a_value) : kNotHandled1254db0;
}
