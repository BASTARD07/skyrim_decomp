// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_6_gs.cpp:6
// 0xe7ee00 FontCompactor::PathsEqual
// CI hash: 0xe7ee00 ?PathsEqual@FontCompactor@@QEBA_NIAEBV1@I@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FontCompactor_e7ee00.h"

#include <cstring>

// Both outlines start with their size; its lowest bit is a flag and the rest counts the edges.
bool FontCompactor::PathsEqual(std::uint32_t a_pos, const FontCompactor& a_cmpPath, std::uint32_t a_cmpPos) const
{
    std::uint32_t size1, size2;
    std::uint32_t offset1 = a_pos + Decoder.ReadUInt30(a_pos, &size1);
    std::uint32_t offset2 = a_cmpPos + a_cmpPath.Decoder.ReadUInt30(a_cmpPos, &size2);
    if (size1 != size2)
    {
        return false;
    }

    std::uint8_t edge1[10];
    std::uint8_t edge2[10];
    std::uint32_t count = size1 >> 1;
    while (count--)
    {
        std::uint32_t length1 = Decoder.ReadRawEdge(offset1, edge1);
        std::uint32_t length2 = a_cmpPath.Decoder.ReadRawEdge(offset2, edge2);
        if (length1 != length2 || std::memcmp(edge1, edge2, length1) != 0)
        {
            return false;
        }
        offset1 += length1;
        offset2 += length2;
    }
    return true;
}
