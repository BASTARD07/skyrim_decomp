// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x193040 QueuedRef193040::QueuedRef193040
// CI hash: 0x193040 ??0QueuedRef193040@@QEAA@PEBII@Z
// Adapted bodies: none
#include "QueuedRef193040_193040.h"

// Constructs QueuedRef193040 from its base, two slot elements, reference id, and zeroed trailing fields.
QueuedRef193040::QueuedRef193040(const std::uint32_t* a_refId, std::uint32_t a_flags)
    : QueuedBase193040(a_flags)
    , refId(*a_refId)
    , unk2C8(0)
    , unk2D0(0)
    , unk2D8(0)
{
}
