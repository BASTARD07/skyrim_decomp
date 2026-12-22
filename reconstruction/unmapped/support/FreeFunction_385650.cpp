// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x385650 Function385650
// Adapted bodies: none
#include "FreeFunction_385650.h"

// Seeks the subobject at +0x220 and merges the returned status into its low bits.
void Function385650(StreamObj385650* obj, std::int32_t offset)
{
    std::uint64_t out;
    std::uint32_t* slot = &obj->flags220;
    std::uint32_t result = HelperEc0670(slot, static_cast<std::int64_t>(offset), 1u, &out);
    *slot = (*slot & 0xA0000000u) | result;
}
