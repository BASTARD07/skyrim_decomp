// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9807d0 StatsNode::sub_1408C8F40
// Adapted bodies: none
#include "StatsNode_9807d0.h"

// Refreshes this node and then refreshes every non-null child node in the array at offset 0x28.
void StatsNode::sub_1408C8F40()
{
    StatsNodeBase_9807d0::Refresh();
    for (std::uint32_t i = 0; i < count; ++i) {
        if (children[i] != nullptr) {
            children[i]->Refresh();
        }
    }
}
