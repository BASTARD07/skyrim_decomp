// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: ChannelOwner_bc3030::ResetScrapChannels, ChannelOwner_bc3030::ResetHeapChannels.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xbc3030 ChannelOwner_bc3030::ResetScrapChannels
// CI hash: 0xbc3030 ?ResetScrapChannels@ChannelOwner_bc3030@@QEAAXAEAUScrapChannelArray_bc3030@@@Z
// 0xbc3080 ChannelOwner_bc3030::ResetHeapChannels
// CI hash: 0xbc3080 ?ResetHeapChannels@ChannelOwner_bc3030@@QEAAXAEAUHeapChannelArray_bc3030@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141600000_b_o2.cpp:10
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14160b530.cpp:1
// Adapted bodies: ChannelOwner_bc3030::ResetScrapChannels, ChannelOwner_bc3030::ResetHeapChannels.
#include "ChannelOwner_bc3030.h"

// Sets every channel of the array back to its start.
void ChannelOwner_bc3030::ResetScrapChannels(ScrapChannelArray_bc3030& a_channels)
{
    for (const ChannelHolder_bc3030& channel : a_channels) {
        channel->Reset();
    }
}

// Sets every channel of the array back to its start.
void ChannelOwner_bc3030::ResetHeapChannels(HeapChannelArray_bc3030& a_channels)
{
    for (const ChannelHolder_bc3030& channel : a_channels) {
        channel->Reset();
    }
}
