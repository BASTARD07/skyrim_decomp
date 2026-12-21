// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x109da90 bhkRagdollTemplate::RegisterStreamables
// Adapted bodies: none
#include "bhkRagdollTemplate_109da90.h"

bool bhkRagdollTemplate::RegisterStreamables(NiStream* a_stream)
{
    const bool registered = NiExtraData::RegisterStreamables(a_stream);
    if (registered) {
        const std::uint32_t count = m_bones.size;
        for (std::uint32_t i = 0; i < count; ++i) {
            m_bones.data[i]->RegisterStreamables(a_stream);
        }
    }
    return registered;
}
