// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction matching the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf7d890 NiKeyframeManager::LinkObject_140CEA090
// Adapted bodies: none
#include <intrin.h>
#include "NiKeyframeManager_f7d890.h"

void NiKeyframeManager::LinkObject_140CEA090(KeyframeLinkStream& a_stream)
{
    NiTimeController::LinkObject(a_stream);
    const std::uint32_t count = a_stream.ReadLinkIDCount();
    for (std::uint32_t i = 0; i < count; ++i) {
        KeyframeSequence* seq = a_stream.ReadLinkID();
        const char* name = seq->name;
        // Atomically retain the linked sequence object before inserting it.
        _InterlockedIncrement(&seq->refCount);
        m_map.Insert(name, &seq);
    }
}
