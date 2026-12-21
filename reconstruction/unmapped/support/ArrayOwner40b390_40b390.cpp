// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x40b390 ArrayOwner40b390::~ArrayOwner40b390
// CI hash: 0x40b390 ??1ArrayOwner40b390@@UEAA@XZ
// Adapted bodies: none
#include "ArrayOwner40b390_40b390.h"

// Resets size, frees owned 64-byte-element storage, marks capacity unmanaged, and tears down base.
ArrayOwner40b390::~ArrayOwner40b390()
{
    size = 0;
    ReleaseArrayStorage40b390(data, capacityAndFlags);
    data = nullptr;
    capacityAndFlags = static_cast<std::int32_t>(0x80000000u);
}
