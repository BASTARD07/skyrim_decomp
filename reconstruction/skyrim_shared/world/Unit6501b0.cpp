// Source exposure: mixed (the pinned image listing; names and declarations come from the labelled header; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing following reconstruction/unmapped/support/Unit650300.cpp.
// Labels: v2
// Adapted bodies: none
// 0x6501b0 Unit6501b0::~Unit6501b0
// CI hash: 0x6501b0 ??1Unit6501b0@@QEAA@XZ
#include "Unit6501b0.h"

// Destroys each smart pointer element, deallocates the buffer, and resets the count.
Unit6501b0::~Unit6501b0()
{
    SmartPtr6501b0* ptr = data;
    if (ptr) {
        const std::uint32_t n = count;
        for (std::uint32_t i = 0; i < n; ++i) {
            ptr[i].~SmartPtr6501b0();
        }
        Deallocate();
        count = 0;
    }
}
