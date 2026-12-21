// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1234a80 MovementStateFollowPath::dtor_deleting
// CI hash: 0x1234a80 ??_GMovementStateFollowPath@@UEAAPEAXI@Z
// Adapted bodies: none
#include "MovementStateFollowPath_1234a80.h"

// Unregisters the follow-path interface before destroying base subobjects.
MovementStateFollowPath::~MovementStateFollowPath()
{
    if (registry != nullptr) {
        registry->RemoveInterface(GetFollowPathInterfaceName_12340c0());
        registry = nullptr;
    }
}
