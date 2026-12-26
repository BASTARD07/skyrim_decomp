// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x13fa1e0 SmallVec_13fa1e0::SmallVec_13fa1e0
// Adapted bodies: none
#include "FreeFunction_13fa1e0.h"

// Move-constructs the small-buffer vector by zeroing its header and delegating to move-assignment.
// noexcept: the target's exception data has terminate states covering the move constructor
SmallVec_13fa1e0::SmallVec_13fa1e0(SmallVec_13fa1e0&& other) noexcept
    : heap00(), smallCount18(0)
{
    *this = static_cast<SmallVec_13fa1e0&&>(other);
}
