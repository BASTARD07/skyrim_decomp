// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkPointerMapStorage_b08ae0.h and TextCollector_ab4cf0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the growing step follows the merged header named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xab8dc0 hkTrackerScanSnapshot::AddText
// CI hash: 0xab8dc0 ?AddText@hkTrackerScanSnapshot@@QEAAX_KPEBD@Z
// Adapted bodies: ReserveFor, from SetArraySize in the merged bshavok/hkpCdBody_b3fce0.h (MIT), without the store of the size
#include "hkTrackerScanSnapshot_ab8dc0.h"

// Appends a text and its end mark, and stores where it starts under the key. Does nothing when the key has a text already.
void hkTrackerScanSnapshot::AddText(std::uint64_t a_key, const char* a_text)
{
    if (static_cast<std::int32_t>(textStarts.GetWithDefault(a_key, kNotFound)) < 0) {
        const std::int32_t start = texts._size;
        CopyText(AppendSpace(texts, StringLength(a_text) + 1), a_text);
        textStarts.Insert(g_containerHeapAllocator, a_key, start);
    }
}
