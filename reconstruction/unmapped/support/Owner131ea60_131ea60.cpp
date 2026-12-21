// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x12ee420 (unmapped/support/Owner12ee420_12ee420): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them.
// 0x131ea60 Owner131ea60::Function131ea60
// Adapted bodies: none.
// CI hash: 0x131ea60 ?Function131ea60@Owner131ea60@@SAPEAXPEAX000@Z
#include "Owner131ea60_131ea60.h"

// Gets a block of the object's size from the heap call and builds the object in it from the four arguments.
void* Owner131ea60::Function131ea60(void* a_first, void* a_second, void* a_third, void* a_fourth)
{
    void* block = g_allocator3356368.acquire(0x178);
    return Callee13b6370(block, a_first, *static_cast<void**>(a_second), a_third, a_fourth);
}
