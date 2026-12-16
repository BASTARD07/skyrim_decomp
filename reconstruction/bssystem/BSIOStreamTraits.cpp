// Source exposure: mixed (community headers; CrashLogger PDB names; FO4 PDB layout; pinned image listing).
// Code origin: original read logic using the related stream writer from the same contribution effort.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfe45a0 BSIOStreamTraits::Read
// Adapted bodies: none
#include "BSIOStreamTraits.h"

// Set the validity flag only for a successful read with a nonzero byte count.
std::uint64_t BSIOStreamTraits::Read(void* a_buffer, std::uint32_t a_size)
{
    std::uint64_t read = 0;
    if (spStream != nullptr && (spStream->flags & BSResource::StreamBase::kWritable) == 0 &&
        spStream->DoRead(a_buffer, a_size, read) == BSResource::ErrorCode::kNone &&
        read != 0) {
        bValid = true;
    } else {
        bValid = false;
    }
    return read;
}
