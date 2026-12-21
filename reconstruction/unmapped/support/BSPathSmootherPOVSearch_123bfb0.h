// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BSPathSmootherPOVSearch: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathSmootherPOVSearch::sub_141124AC0, BSPathSmootherPOVSearch::ProcessItem_123b930, POVItem_123bfb0, POVContextA_123bfb0, POVContextB_123bfb0, POVItemArray_123bfb0, POVItemArray_123bfb0::unk00, POVItemArray_123bfb0::data, POVItemArray_123bfb0::unk10, POVItemArray_123bfb0::count, a_array, a_startIndex, a_ctxA, a_ctxB, a_maxProcessed, a_item: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class POVItem_123bfb0;
class POVContextA_123bfb0;
class POVContextB_123bfb0;

struct POVItemArray_123bfb0
{
    std::uint64_t    unk00;  // 00
    POVItem_123bfb0** data;  // 08
    std::uint64_t    unk10;  // 10
    std::uint32_t    count;  // 18
};
static_assert(offsetof(POVItemArray_123bfb0, data) == 0x08, "POVItemArray_123bfb0::data offset");
static_assert(offsetof(POVItemArray_123bfb0, count) == 0x18, "POVItemArray_123bfb0::count offset");

class BSPathSmootherPOVSearch
{
public:
    bool ProcessItem_123b930(POVContextA_123bfb0* a_ctxA, POVItem_123bfb0* a_item, POVContextB_123bfb0* a_ctxB);  // 0x123b930

    void sub_141124AC0(
        const POVItemArray_123bfb0* a_array,
        std::uint32_t               a_startIndex,
        POVContextA_123bfb0*        a_ctxA,
        POVContextB_123bfb0*        a_ctxB,
        std::uint32_t               a_maxProcessed);  // 0x123bfb0
};
