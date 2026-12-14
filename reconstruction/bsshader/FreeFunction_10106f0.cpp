// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from pinned-image observations and community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10106f0 Function10106f0
// CI hash: 0x10106f0 ?Function10106f0@@YAHPEAXPEAPEAUID3D11Asynchronous@@_N2@Z
// Adapted bodies: none
#include "FreeFunction_10106f0.h"

// Poll a D3D11 occlusion query until completion when waiting, returning the sample count or -1 when unavailable or on error.
int Function10106f0(void* a_renderer, ID3D11Asynchronous** a_query, bool a_wait, bool a_flush)
{
    (void)a_renderer;
    if (a_wait) {
        a_flush = true;
    }

    const std::uint32_t flags = !a_flush;
    std::uint64_t       data;
    std::int32_t        hr = GetOcclusionQueryData(*a_query, data, flags);
    while (a_wait) {
        if (hr == 0) {
            break;
        }
        Sleep(0);
        hr = GetOcclusionQueryData(*a_query, data, flags);
    }

    if (hr == 0) {
        return static_cast<int>(data);
    }
    return -1;
}
