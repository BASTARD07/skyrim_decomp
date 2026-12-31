// Source exposure: mixed (the pinned image listing; names from the CC0 sibling cited in the header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x517800 BGSTerrainNode::~BGSTerrainNode
// CI hash: 0x517800 ??1BGSTerrainNode@@QEAA@XZ
// kTerrainMemContext: GUESS(low)
// Adapted bodies: none
#include "BGSTerrainNode_517800.h"

namespace
{
constexpr std::uint32_t kTerrainMemContext = 0x55;
}

// Lets go of all data; the handles then give up their entries.
BGSTerrainNode::~BGSTerrainNode()
{
    AutoMemContext context(kTerrainMemContext);
    UnloadData(kAllContent);
}
