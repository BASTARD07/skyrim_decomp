// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xedb770 ScratchBuffer::Create
// CI hash: 0xedb770 ?Create@ScratchBuffer@@SAXXZ
// Adapted bodies: none
#include "ScratchBuffer_edb770.h"

// Makes the one buffer, unless it is there already.
void ScratchBuffer::Create()
{
    if (!instance) {
        instance = new (storage) ScratchBuffer;
    }
}
