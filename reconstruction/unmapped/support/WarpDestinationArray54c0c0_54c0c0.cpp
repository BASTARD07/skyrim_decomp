// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x54c0c0 WarpDestinationArray54c0c0::~WarpDestinationArray54c0c0
// CI hash: 0x54c0c0 ??1WarpDestinationArray54c0c0@@QEAA@XZ
#include "WarpDestinationArray54c0c0_54c0c0.h"

// guess: a near twin of matched code; its role here is not established.
WarpDestinationArray54c0c0::~WarpDestinationArray54c0c0()
{
    if (heap) {
        WarpDestination54c0c0* item = entries();
        const std::uint32_t total = count;
        for (std::uint32_t i = 0; i < total; ++i, ++item) {
            item->~WarpDestination54c0c0();
        }
        Deallocate();
        count = 0;
    }
}
