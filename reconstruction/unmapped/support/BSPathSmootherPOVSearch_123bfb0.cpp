// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x123bfb0 BSPathSmootherPOVSearch::sub_141124AC0
// Adapted bodies: none
#include "BSPathSmootherPOVSearch_123bfb0.h"

// Iterates non-null array items from a_startIndex and processes them until reaching the cap.
void BSPathSmootherPOVSearch::sub_141124AC0(
    const POVItemArray_123bfb0* a_array,
    std::uint32_t               a_startIndex,
    POVContextA_123bfb0*        a_ctxA,
    POVContextB_123bfb0*        a_ctxB,
    std::uint32_t               a_maxProcessed)
{
    const std::uint32_t count = a_array->count;
    std::uint32_t       processed = 0u;
    for (std::uint32_t i = a_startIndex; i < count && processed < a_maxProcessed; ++i) {
        POVItem_123bfb0* const item = a_array->data[i];
        if (item == nullptr || !ProcessItem_123b930(a_ctxA, item, a_ctxB)) {
            ++processed;
        }
    }
}
