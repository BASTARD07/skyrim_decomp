// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xd70510 Functiond70510
// Adapted bodies: none
#include "FreeFunction_d70510.h"

// Constructs a TaggedEntryd70510 from a_arg and the low-bit-cleared node pointer in *a_taggedPtr.
TaggedEntryd70510* Functiond70510(TaggedEntryd70510* a_self, void* a_arg, const std::uintptr_t* a_taggedPtr)
{
    return new (a_self) TaggedEntryd70510(a_arg, a_taggedPtr);
}
