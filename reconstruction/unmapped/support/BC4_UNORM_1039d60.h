// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BC4_UNORM_1039d60::DecodeFromIndex, DecodeFromIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// BC4_UNORM_1039d60, m_data, m_indices, index, value0, value1, step: GUESS(low); one channel block with its two end values
#pragma once

// Partial view of DirectX::BC4_UNORM.
class BC4_UNORM_1039d60
{
public:
    float DecodeFromIndex(unsigned long long index) const;

    unsigned char m_data[2];     // 00
    unsigned char m_indices[6];  // 02
};
