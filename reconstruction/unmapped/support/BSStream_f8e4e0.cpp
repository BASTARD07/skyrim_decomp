// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf8e4e0 BSStream::LoadBlocks
// Adapted bodies: none.
#include "BSStream_f8e4e0.h"

// Allocates an array of stream entry blocks and deserializes each block's three subfields from the stream.
StreamEntryBlock* BSStream::LoadBlocks(std::uint32_t a_count)
{
    StreamEntryBlock* blocks = new StreamEntryBlock[a_count];
    for (std::uint32_t i = 0u; i < a_count; ++i) {
        blocks[i].field00.LoadFromStream(this);
        blocks[i].field10.LoadFromStream(this);
        blocks[i].field1C.LoadFromStream(this);
    }
    return blocks;
}
