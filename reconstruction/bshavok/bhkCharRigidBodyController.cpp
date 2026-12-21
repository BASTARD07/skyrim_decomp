// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (declarations derived from powerof3/CommonLibSSE)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (declarations derived from powerof3/CommonLibSSE)
// licenses/CommonLibSSE-GPL-3.0.txt; see also https://www.gnu.org/licenses/.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6c2bb0 bhkCharRigidBodyController::sub_14061E990
// Adapted bodies: none
#include "bhkCharRigidBodyController.h"

namespace
{
    constexpr float kHavokScale = 0.0142875f;
}

// Scale the input point into Havok units with zero w component and forward it to slot 7.
void bhkCharRigidBodyController::sub_14061E990(const NiPoint3& a_point)
{
    Vector4 scaled;
    scaled.x = a_point.x * kHavokScale;
    scaled.y = a_point.y * kHavokScale;
    scaled.z = a_point.z * kHavokScale;
    scaled.w = 0.0f;
    Slot07(scaled);
}
