// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x121f980 MovementAgentActorAvoider::dtor_deleting
// CI hash: 0x121f980 ??_GMovementAgentActorAvoider@@UEAAPEAXI@Z
// Adapted bodies: none
#include "MovementAgentActorAvoider_121f980.h"

// Unregisters the actor-avoider interface and tears down owned members and base interfaces.
MovementAgentActorAvoider::~MovementAgentActorAvoider()
{
    if (registry != nullptr) {
        registry->RemoveInterface(g_avoiderInterfaceName_121f980);
        registry = nullptr;
    }
}
