// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13cf00 Function13cf00
// Adapted bodies: none
#include "FreeFunction_13cf00.h"

// Move-constructs [a_first, a_last) into raw storage at a_dest and calls DestroyRange_13cf00 on the empty tail.
Record_13cf00* Function13cf00(std::allocator<Record_13cf00>* a_self, Record_13cf00* a_first, Record_13cf00* a_last, Record_13cf00* a_dest)
{
    Record_13cf00* end = std::_Uninitialized_move(a_first, a_last, a_dest, *a_self);
    DestroyRange_13cf00(end, end);
    return end;
}
