// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x12fc8c0 Owner12fc8c0::Unk_02
// 0x12fc8e0 Owner12fc8c0::Unk_01
// CI hash: 0x12fc8c0 ?Unk_02@Owner12fc8c0@@UEAAPEAUBlock12fc8c0@@XZ
// CI hash: 0x12fc8e0 ?Unk_01@Owner12fc8c0@@UEAAPEAUBlock12fc8c0@@XZ
// Adapted bodies: none.
#include "Owner12fc8c0_12fc8c0.h"

// Returns the block that is not the current one.
Block12fc8c0* Owner12fc8c0::Unk_01()
{
    return &blocks[current ^ 1];
}

// Returns the block that is not the current one, like slot 01.
Block12fc8c0* Owner12fc8c0::Unk_02()
{
    return &blocks[current ^ 1];
}
