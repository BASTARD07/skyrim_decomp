// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction matching the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xadbb40 hkbNode::cacheBindables
// Adapted bodies: none
#include "hkbNode_adbb40.h"

void hkbNode::cacheBindables()
{
    if (m_bindings != nullptr && m_bindings->count > 0) {
        CacheNodeBindings(m_bindings, this);
    }

    hkbBindableCollector collector(this);
    CollectBindables(&collector);

    const std::int32_t capacity = m_cached.capacityFlags;
    hkbBindableArray& cached = m_cached;
    const std::int32_t size = cached.size;
    if (size < (capacity & 0x3FFFFFFF)) {
        g_hkbMemoryRouter.ReserveArray(&cached, 0x10, 0, size);
    }
    m_hasCachedBindables = true;
}
