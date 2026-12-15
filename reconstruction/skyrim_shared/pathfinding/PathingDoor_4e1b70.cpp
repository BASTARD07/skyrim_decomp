// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4e1b70 PathingDoor::Func16_14047DCA0
// CI hash: 0x4e1b70 ?Func16_14047DCA0@PathingDoor@@QEAA_NPEAPEAVPathingNode@@@Z
// Adapted bodies: none
#include "PathingDoor_4e1b70.h"

// True when the other node reports the PathingDoor type id and has the same unk10 value.
bool PathingDoor::Func16_14047DCA0(PathingNode** a_other)
{
    PathingNode* other = *a_other;
    if (other) {
        PathingTypeId doorType("PathingDoor", 0);
        std::uint32_t doorTypeId = doorType.id;
        if (other->GetTypeId() == doorTypeId) {
            return unk10 == (*a_other)->unk10;
        }
    }
    return false;
}
