// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x126ff30 Function126ff30
// Adapted bodies: none
#include "FreeFunction_126ff30.h"

#include <new>

// Destroys both embedded buffers in reverse order and releases the 0xC0-byte object if requested by a_flags.
Obj126ff30* Function126ff30(Obj126ff30* a_self, std::uint32_t a_flags) noexcept
{
    a_self->~Obj126ff30();
    if ((a_flags & 1u) != 0)
    {
        ::operator delete(a_self, sizeof(Obj126ff30));
    }
    return a_self;
}
