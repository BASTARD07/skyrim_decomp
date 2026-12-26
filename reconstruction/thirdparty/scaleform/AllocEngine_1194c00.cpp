// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: AllocEngine_1194c00::allocSegmentLocked.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1194c00 AllocEngine_1194c00::allocSegmentLocked
// CI hash: 0x1194c00 ?allocSegmentLocked@AllocEngine_1194c00@@QEAAPEAUHeapSegment_1194c00@@I_K00PEA_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_5_o2.cpp:902
// Adapted bodies: AllocEngine_1194c00::allocSegmentLocked.
#include "AllocEngine_1194c00.h"

namespace
{
    // Holds the root lock for one scope.
    class RootLocker_1194c00
    {
    public:
        explicit RootLocker_1194c00(CRITICAL_SECTION& a_section) : section(a_section) { EnterCriticalSection(&section); }
        ~RootLocker_1194c00() { LeaveCriticalSection(&section); }
        RootLocker_1194c00(const RootLocker_1194c00&) = delete;
        RootLocker_1194c00& operator=(const RootLocker_1194c00&) = delete;

    private:
        CRITICAL_SECTION& section;
    };
}

// Allocates a segment while the root lock is held.
HeapSegment_1194c00* AllocEngine_1194c00::allocSegmentLocked(unsigned a_segType, std::size_t a_dataSize, std::size_t a_alignSize,
                                                             std::size_t a_bookkeepingSize, bool* a_limHandlerOK)
{
    const RootLocker_1194c00 lock(g_root_1194c00->RootLock);
    return allocSegment(a_segType, a_dataSize, a_alignSize, a_bookkeepingSize, a_limHandlerOK);
}
