// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x980710 StatsNode::sub_1408C8E80
// Adapted bodies: none
#include "StatsNode_980710.h"

// Invokes Function553f00 on this node with a_value, then on each child with gValue980710.
void StatsNode::sub_1408C8E80(float a_value)
{
    Function553f00(this, a_value);
    for (std::uint32_t i = 0; i < count; ++i)
    {
        Function553f00(children[i], gValue980710);
    }
}
