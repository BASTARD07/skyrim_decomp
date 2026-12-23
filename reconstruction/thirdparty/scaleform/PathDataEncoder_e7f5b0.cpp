// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1424276b0.cpp:1
// 0xe7f5b0 PathDataEncoder::WriteHLine
// CI hash: 0xe7f5b0 ?WriteHLine@PathDataEncoder@@QEAAIH@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Adapted bodies: WriteHLine is treated as adapted; the sibling sources cited in this header have a body of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142260000_8_o2.cpp:409
#include "PathDataEncoder_e7f5b0.h"

// The low four bits hold the edge type: 0 for a 12-bit length in two bytes, 1 for a 20-bit length in three.
std::uint32_t PathDataEncoder::WriteHLine(std::int32_t a_x)
{
    if (a_x >= -2048 && a_x <= 2047)
    {
        Data->PushBack(static_cast<std::uint8_t>(a_x << 4));
        Data->PushBack(static_cast<std::uint8_t>(a_x >> 4));
        return 2;
    }
    Data->PushBack(static_cast<std::uint8_t>((a_x << 4) | 1));
    Data->PushBack(static_cast<std::uint8_t>(a_x >> 4));
    Data->PushBack(static_cast<std::uint8_t>(a_x >> 12));
    return 3;
}
