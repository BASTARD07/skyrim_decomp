// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione92260, Edge_e92260, EdgeList_e92260, ScanState_e92260, a_state, a_edges: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Edge_e92260
{
    std::uint8_t  unk00[0x14];
    std::int32_t  dir;
    std::uint32_t leftStyle;
    std::uint32_t rightStyle;
    std::uint32_t unk20;
    std::uint32_t prevStyle;
    std::uint32_t unk28;
    std::uint32_t curStyle;
    std::uint32_t flags;
};
static_assert(offsetof(Edge_e92260, flags) == 0x30, "Edge_e92260::flags offset");

struct EdgeList_e92260
{
    Edge_e92260** data;
    std::size_t   size;
};

struct ScanState_e92260
{
    std::uint32_t FindActiveStyle_e91030();

    std::uint32_t fillRule;
    std::uint8_t  unk04[0x18C];
    std::int32_t* styleCounts;
    std::uint8_t  unk198[0x10];
    std::uint32_t minStyle;
    std::uint32_t maxStyle;
};
static_assert(offsetof(ScanState_e92260, styleCounts) == 0x190, "ScanState_e92260::styleCounts offset");
static_assert(offsetof(ScanState_e92260, maxStyle) == 0x1AC, "ScanState_e92260::maxStyle offset");

void Functione92260(ScanState_e92260* a_state, EdgeList_e92260* a_edges);  // compared: 0xe92260
