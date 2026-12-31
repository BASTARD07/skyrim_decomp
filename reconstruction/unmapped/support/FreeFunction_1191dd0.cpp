// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// 0x1191dd0 TakeAlignedNode_1191dd0
// Adapted bodies: FindAlignedNode, from FindAligned in thirdparty/scaleform/FreeFunction_1191120.cpp; Pull and Unlink, from thirdparty/scaleform/FreeBin_1191880.h; LowerBit_1191dd0, from UpperBit in bsscaleform/Granulator_11a53f0.h (all this project)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "FreeFunction_1191dd0.h"

namespace {
// Finds the number of the lowest bit that is set.
inline std::uint8_t LowerBit_1191dd0(std::size_t a_value)
{
    if (a_value & 0xFFFFFFFF) {
        if (a_value & 0xFFFF) {
            if (a_value & 0xFF) {
                return g_lowerBits1ab7bd0[a_value & 0xFF];
            }
            return static_cast<std::uint8_t>(g_lowerBits1ab7bd0[(a_value >> 8) & 0xFF] + 8);
        }
        if (a_value & 0xFF0000) {
            return static_cast<std::uint8_t>(g_lowerBits1ab7bd0[(a_value >> 16) & 0xFF] + 16);
        }
        return static_cast<std::uint8_t>(g_lowerBits1ab7bd0[(a_value >> 24) & 0xFF] + 24);
    }
    if (a_value & 0xFFFF00000000) {
        if (a_value & 0xFF00000000) {
            return static_cast<std::uint8_t>(g_lowerBits1ab7bd0[(a_value >> 32) & 0xFF] + 32);
        }
        return static_cast<std::uint8_t>(g_lowerBits1ab7bd0[(a_value >> 40) & 0xFF] + 40);
    }
    if (a_value & 0xFF000000000000) {
        return static_cast<std::uint8_t>(g_lowerBits1ab7bd0[(a_value >> 48) & 0xFF] + 48);
    }
    return static_cast<std::uint8_t>(g_lowerBits1ab7bd0[a_value >> 56] + 56);
}
}  // namespace

// Takes the first free node, from the given size on, that has room for the wanted blocks at the wanted alignment.
Function1191120Node* TakeAlignedNode_1191dd0(AlignedListBin_1191dd0* a_bin, std::size_t a_index, std::size_t a_blocks, std::size_t a_shift, std::size_t a_alignMask)
{
    Function1191120Node* node = nullptr;
    const std::size_t used = a_bin->mask >> a_index;
    if (used != 0) {
        std::size_t index = a_index + LowerBit_1191dd0(used);
        do {
            node = AlignedListBin_1191dd0::FindAlignedNode(a_bin->roots[index], a_blocks, a_shift, a_alignMask);
            if (node) {
                a_bin->Pull(index, node);
                break;
            }
            ++index;
        } while (index < 64);
    }
    return node;
}
