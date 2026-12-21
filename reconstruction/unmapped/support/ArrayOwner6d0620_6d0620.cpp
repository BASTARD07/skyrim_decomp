// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6d0620 ArrayOwner6d0620::~ArrayOwner6d0620
// CI hash: 0x6d0620 ??1ArrayOwner6d0620@@UEAA@XZ
// Adapted bodies: none
#include "ArrayOwner6d0620_6d0620.h"

// Resets size, frees owned 32-byte-element storage, marks capacity unmanaged, and tears down base.
ArrayOwner6d0620::~ArrayOwner6d0620()
{
    size = 0;
    ReleaseArrayStorage6d0620(data, capacityAndFlags);
    data = nullptr;
    capacityAndFlags = static_cast<std::int32_t>(0x80000000u);
}
