// Source exposure: mixed (the pinned image listing and the executable's run-time type information; the twin unit reconstruction/unmapped/support/hkpCapsuleCapsuleAgent_c849b0).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xc849b0 (unmapped/support/hkpCapsuleCapsuleAgent_c849b0): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them.
// Adapted bodies: hkpMultiSphereTriangleAgent::ReleaseContactPointsAndDelete, copied from the twin unit reconstruction/unmapped/support/hkpCapsuleCapsuleAgent_c849b0 (this project, CC0-1.0).
// 0xc880d0 hkpMultiSphereTriangleAgent::ReleaseContactPointsAndDelete
// CI hash: 0xc880d0 ?ReleaseContactPointsAndDelete@hkpMultiSphereTriangleAgent@@UEAAXPEAX@Z
#include "hkpMultiSphereTriangleAgent_c880d0.h"

// Gives each contact point id that is set back to the manager, then deletes this agent.
void hkpMultiSphereTriangleAgent::ReleaseContactPointsAndDelete(void* a_arg)
{
    for (std::uint32_t i = 0; i < kContactPointCount; ++i) {
        if (contactPointIds[i] != 0xFFFF) {
            contactManager->ReleaseContactPoint(contactPointIds[i], a_arg);
        }
    }
    delete this;
}
