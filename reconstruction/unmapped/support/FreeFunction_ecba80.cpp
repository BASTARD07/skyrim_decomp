// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xecba80 Functionecba80
// Adapted bodies: none
#include "FreeFunction_ecba80.h"

// Returns status 8 if the inner flag bit 0 is set, otherwise forwards the read with baseOffset added.
std::uint32_t Functionecba80(Owner_ecba80* a_self, std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_offset)
{
    if ((a_self->inner->flags & 0x01) != 0) {
        return 8;
    }
    const std::uint64_t offset = a_offset + a_self->baseOffset;
    return a_self->inner->Read(a_arg1, a_arg2, offset);
}
