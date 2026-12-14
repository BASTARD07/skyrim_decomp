// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Based on matched 0x49fd40 (unmapped/support/BSTArray_49fd40). Layout and role for this instance are inferred.
// SPDX-License-Identifier: CC0-1.0
// 0x1c6510 BSTArray_1c6510::~BSTArray_1c6510
// CI hash: 0x1c6510 ??1BSTArray_1c6510@@QEAA@XZ
// pData, uiCount, n: GUESS(low); body locals of the destructor loop, no source name is known for them
#include "BSTArray_1c6510.h"

// guess: destroy each element in the occupied range before releasing the allocation.
BSTArray_1c6510::~BSTArray_1c6510()
{
    ArrayElement_1c6510* pData = entries;
    if (pData) {
        std::uint32_t uiCount = size;
        if (uiCount) {
            std::size_t n = uiCount;
            do {
                pData->~ArrayElement_1c6510();
                ++pData;
                --n;
            } while (n);
        }
        Deallocate();
        size = 0;
    }
}
