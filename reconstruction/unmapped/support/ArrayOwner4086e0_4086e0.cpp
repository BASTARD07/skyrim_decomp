// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4086e0 ArrayOwner4086e0::~ArrayOwner4086e0
// CI hash: 0x4086e0 ??1ArrayOwner4086e0@@UEAA@XZ
// Adapted bodies: none
#include "ArrayOwner4086e0_4086e0.h"

// Resets size, frees owned 32-byte-element storage, marks capacity unmanaged, and tears down base.
ArrayOwner4086e0::~ArrayOwner4086e0()
{
    size = 0;
    ReleaseArrayStorage4086e0(data, capacityAndFlags);
    data = nullptr;
    capacityAndFlags = static_cast<std::int32_t>(0x80000000u);
}
