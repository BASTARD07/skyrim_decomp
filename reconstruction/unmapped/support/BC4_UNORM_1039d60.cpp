// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BC4_UNORM_1039d60::DecodeFromIndex.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1039d60 BC4_UNORM_1039d60::DecodeFromIndex
// CI hash: 0x1039d60 ?DecodeFromIndex@BC4_UNORM_1039d60@@QEBAM_K@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_b_o2.cpp:9
// Adapted bodies: BC4_UNORM_1039d60::DecodeFromIndex.
// CrashLogger lists 0x1039d60 as the same member; its name there only adds a namespace or a suffix.
#include "BC4_UNORM_1039d60.h"

// Gives the value from 0 to 1 that an index of the block stands for.
float BC4_UNORM_1039d60::DecodeFromIndex(unsigned long long index) const
{
    if (index == 0)
        return static_cast<float>(m_data[0]) * (1.0f / 255.0f);

    if (index == 1)
        return static_cast<float>(m_data[1]) * (1.0f / 255.0f);

    float const value0 = static_cast<float>(m_data[0]) * (1.0f / 255.0f);
    float const value1 = static_cast<float>(m_data[1]) * (1.0f / 255.0f);

    if (m_data[0] > m_data[1])
    {
        unsigned long long const step = index - 1;
        return (static_cast<float>(7 - step) * value0 + static_cast<float>(step) * value1) * (1.0f / 7.0f);
    }

    if (index == 6)
        return 0.0f;

    if (index == 7)
        return 1.0f;

    unsigned long long const step = index - 1;
    return (static_cast<float>(5 - step) * value0 + static_cast<float>(step) * value1) * (1.0f / 5.0f);
}
