// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x113b770 (unmapped/support/Owner113b770_113b770): source copied, the class name and the called function replaced.
// 0x113be40 Owner113be40::Function113be40
// 0x113be70 Owner113be40::Function113be70
// CI hash: 0x113be40 ?Function113be40@Owner113be40@@SAHPEAX00H@Z
// CI hash: 0x113be70 ?Function113be70@Owner113be40@@SAHPEAX00@Z
// Adapted bodies: none.
#include "Owner113be40_113be40.h"

// Calls the function without its third and fourth argument; returns 0 for a null object.
std::int32_t Owner113be40::Function113be40(void* a_object, void* a_second, void* a_fifth, std::int32_t a_sixth)
{
    if (!a_object) {
        return 0;
    }
    return Function113c800(a_object, a_second, nullptr, 0, a_fifth, a_sixth);
}

// Calls the function with its first three arguments only; returns 0 for a null object.
std::int32_t Owner113be40::Function113be70(void* a_object, void* a_second, void* a_third)
{
    if (!a_object) {
        return 0;
    }
    return Function113c800(a_object, a_second, a_third, 0, nullptr, 0);
}
