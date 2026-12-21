// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x202480 Function202480
// CI hash: 0x202480 ??1DerivedObj_202480@@UEAA@XZ
// Adapted bodies: none
#include "FreeFunction_202480.h"

namespace
{
constexpr std::uint32_t kCapacityMask = 0x3FFFFFFFu;
constexpr std::uint32_t kDontDeallocFlag = 0x80000000u;

// noexcept: the target's exception data has a terminate state covering this call
void FreeBufferChecked(Elem_202480* a_data, std::uint32_t a_capacityFlags) noexcept
{
    g_memory20bce00.vtbl->freeBuffer(
        &g_memory20bce00,
        a_data,
        static_cast<std::int32_t>((a_capacityFlags & kCapacityMask) * sizeof(Elem_202480)));
}
}

// Clears the element count and frees the buffer if the object owns it, then resets capacityFlags.
DerivedObj_202480::~DerivedObj_202480()
{
    count = 0;
    if ((capacityFlags & kDontDeallocFlag) == 0) {
        FreeBufferChecked(data, capacityFlags);
    }
    data = nullptr;
    capacityFlags = kDontDeallocFlag;
}
