// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x12ee420 (unmapped/support/Owner12ee420_12ee420): source copied, names replaced by placeholders.
// 0x12ee480 Owner12ee480::Function12ee480
// Adapted bodies: none.
// CI hash: 0x12ee480 ?Function12ee480@Owner12ee480@@SAPEAXPEAX000@Z
#include "Owner12ee480_12ee480.h"

// Gets a block of the object's size from the heap call and builds the object in it from the four arguments.
void* Owner12ee480::Function12ee480(void* a_first, void* a_second, void* a_third, void* a_fourth)
{
    void* block = g_allocator3356368.acquire(0x23050);
    return Callee1378260(block, a_first, a_second, a_third, a_fourth);
}
