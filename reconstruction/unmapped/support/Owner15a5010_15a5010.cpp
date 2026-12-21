// Source exposure: mixed (the pinned image listing; Unlockce4800.h and Unlockce48c0.h on main, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x15a4f50 (unmapped/support/Owner15a4f50_15a4f50): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them.
// 0x15a5010 Owner15a5010::Function15a5010
// CI hash: 0x15a5010 ?Function15a5010@Owner15a5010@@QEAAII@Z
// Adapted bodies: none.
#include "Owner15a5010_15a5010.h"

// Reads one word of the element at the given index, taking a null base when the count is 0;
// returns 0 when the element address is null. The scope local is filled in first and released last.
std::uint32_t Owner15a5010::Function15a5010(std::uint32_t a_index)
{
    Scope15a5010 scope;
    Unlockce4800::Functionce4800(&scope.pair);
    std::uint32_t result = 0;
    Element15a5010* base = count != 0 ? items : nullptr;
    Element15a5010* element = base + a_index;
    if (element) {
        result = element->value;
    }
    scope.handle.Functionce48c0();
    return result;
}
