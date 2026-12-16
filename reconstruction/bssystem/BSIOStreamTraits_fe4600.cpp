// Source exposure: mixed (community headers; CrashLogger PDB names; FO4 PDB layout; pinned image listing).
// Code origin: original reconstruction from the pinned image listing; layouts from the PDB hints.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfe4600 BSIOStreamTraits::Write
// Adapted bodies: none
#include "BSIOStreamTraits_fe4600.h"

// Set the validity flag only for a successful write with a nonzero byte count.
std::uint64_t BSIOStreamTraits::Write(const void* a_buffer, std::uint32_t a_size)
{
    std::uint64_t written = 0;
    if (spStream != nullptr && (spStream->flags & BSResource::StreamBase::kWritable) != 0 &&
        spStream->DoWrite(a_buffer, a_size, written) == BSResource::ErrorCode::kNone &&
        written != 0) {
        bValid = true;
    } else {
        bValid = false;
    }
    return written;
}
