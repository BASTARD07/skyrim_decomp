// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x113b770 Owner113b770::Function113b770
// 0x113b7a0 Owner113b770::Function113b7a0
// CI hash: 0x113b770 ?Function113b770@Owner113b770@@SAHPEAX00H@Z
// CI hash: 0x113b7a0 ?Function113b7a0@Owner113b770@@SAHPEAX00@Z
// Adapted bodies: none.
#include "Owner113b770_113b770.h"

// Calls the function without its third and fourth argument; returns 0 for a null object.
std::int32_t Owner113b770::Function113b770(void* a_object, void* a_second, void* a_fifth, std::int32_t a_sixth)
{
    if (!a_object) {
        return 0;
    }
    return Function113bf70(a_object, a_second, nullptr, 0, a_fifth, a_sixth);
}

// Calls the function with its first three arguments only; returns 0 for a null object.
std::int32_t Owner113b770::Function113b7a0(void* a_object, void* a_second, void* a_third)
{
    if (!a_object) {
        return 0;
    }
    return Function113bf70(a_object, a_second, a_third, 0, nullptr, 0);
}
