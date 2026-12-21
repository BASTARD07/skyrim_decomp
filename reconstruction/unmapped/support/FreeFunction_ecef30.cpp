// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xecef30 PrepareStreamForESMFile_140C45040
// Adapted bodies: none
#include "FreeFunction_ecef30.h"

// Open a scoped stream wrapper around the arguments and return the slot-6 result.
std::uint32_t PrepareStreamForESMFile_140C45040(void* a_arg1, void* a_arg2, void* a_arg3, void* a_arg4)
{
    StreamDerived stream(a_arg4);
    StreamBase* base = &stream;
    return base->Slot06(a_arg1, a_arg2, a_arg3);
}
