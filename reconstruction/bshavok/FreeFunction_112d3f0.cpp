// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0x112d3f0 Function112d3f0
// CI hash: 0x112d3f0 ?Function112d3f0@@YAXPEAUTarget112d3c0@@PEAUOwner112d3f0@@PEAUPair112d3f0@@PEAUResult112d3f0@@@Z
// Adapted bodies: none
// kMaxSteps, kMaxExtent, limit, steps, axis, offset: GUESS(low)
#include "FreeFunction_112d3f0.h"

namespace
{
constexpr std::int32_t kMaxSteps = 4;
// The first coordinate that is refused; the ones below it fit a byte.
constexpr std::int32_t kMaxExtent = 255;
}

// Looks for the finest grid, at most four steps finer than the owner's, in which the box fits into bytes.
// The origin of that grid is the box's low corner, rounded down on the owner's grid.
// NOTE: original tries ever coarser grids without an end; the search relies on one of them being coarse enough.
void Function112d3f0(Target112d3c0* a_self, Owner112d3f0* a_owner, Pair112d3f0* a_pair, Result112d3f0* a_result)
{
    const std::int32_t limit = Function112d3c0(a_self, a_owner, a_pair);
    a_result->found = false;
    if (limit > 0) {
        std::int32_t steps = limit < kMaxSteps ? limit : kMaxSteps;
        for (;;) {
            a_pair->shift = a_owner->unk24 - steps;
            std::int32_t axis = 0;
            for (;;) {
                if (axis >= 3) {
                    a_result->steps = steps;
                    a_result->found = true;
                    return;
                }
                const std::int32_t offset = (a_pair->ranges[axis].low - a_owner->base[axis]) >> a_owner->unk24;
                a_pair->origin[axis] = (offset << a_owner->unk24) + a_owner->base[axis];
                a_result->offsets[axis] = offset;
                if (((a_pair->ranges[axis].high - a_pair->origin[axis]) >> a_pair->shift) >= kMaxExtent) {
                    break;
                }
                ++axis;
            }
            --steps;
        }
    } else {
        a_pair->shift = a_owner->unk24;
        a_pair->origin[0] = a_owner->base[0];
        a_pair->origin[1] = a_owner->base[1];
        a_pair->origin[2] = a_owner->base[2];
    }
}
