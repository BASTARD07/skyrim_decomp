// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3ffbe0 ArrayOwner3ffbe0::~ArrayOwner3ffbe0
// CI hash: 0x3ffbe0 ??1ArrayOwner3ffbe0@@UEAA@XZ
// Adapted bodies: none
#include "ArrayOwner3ffbe0.h"

// Resets size, frees owned 64-byte-element storage, marks capacity unmanaged, and resets the vtable.
ArrayOwner3ffbe0::~ArrayOwner3ffbe0()
{
    size = 0;
    ReleaseArrayStorage3ffbe0(data, capacityAndFlags);
    data = nullptr;
    capacityAndFlags = static_cast<std::int32_t>(0x80000000u);
}
