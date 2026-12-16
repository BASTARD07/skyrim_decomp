// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xeb1090 BSFixedString::Functioneb1090
// Adapted bodies: none
#include "BSFixedString.h"
#include <intrin.h>

BSFixedString* BSFixedString::Functioneb1090(BSFixedString* a_other)
{
    const char* value = a_other->value;
    if (value) {
        auto flags = reinterpret_cast<volatile long*>(const_cast<char*>(value) - 16);  // volatile: the interlocked intrinsics take a volatile long pointer
        long current = *flags;
        long previous;
        do {
            previous = current;
            if ((current & 0x7fff) >= 0x7fff) {
                break;
            }
            // atomic reference count update
            current = _InterlockedCompareExchange(flags, current + 1, current);
        } while (current != previous);
    }
    this->value = value;
    Functioneb2360(a_other);
    a_other->value = nullptr;
    return this;
}
