// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing following reconstruction/unmapped/support/Unit650300.cpp. Stamped as a twin of matched 0x650270 (skyrim_shared/world/Unit650270): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x116c400 Unit116c400::~Unit116c400
// CI hash: 0x116c400 ??1Unit116c400@@QEAA@XZ
#include "Unit116c400.h"

// Releases each clone reserver pointer element, deallocates the buffer, and resets the count.
Unit116c400::~Unit116c400()
{
    CloneReserverPtr116c400* ptr = data;
    if (ptr) {
        const std::uint32_t n = count;
        for (std::uint32_t i = 0; i < n; ++i) {
            ptr[i].~CloneReserverPtr116c400();
        }
        Deallocate();
        count = 0;
    }
}
