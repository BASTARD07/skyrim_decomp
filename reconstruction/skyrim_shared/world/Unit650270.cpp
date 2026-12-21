// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing following reconstruction/unmapped/support/Unit650300.cpp.
// Labels: v2
// Adapted bodies: none
// 0x650270 Unit650270::~Unit650270
// CI hash: 0x650270 ??1Unit650270@@QEAA@XZ
#include "Unit650270.h"

// Releases each clone reserver pointer element, deallocates the buffer, and resets the count.
Unit650270::~Unit650270()
{
    CloneReserverPtr650270* ptr = data;
    if (ptr) {
        const std::uint32_t n = count;
        for (std::uint32_t i = 0; i < n; ++i) {
            ptr[i].~CloneReserverPtr650270();
        }
        Deallocate();
        count = 0;
    }
}
