// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1056b40 bhkRigidBody::RegisterStreamables
// Adapted bodies: none
#include "bhkRigidBody_1056b40.h"

bool bhkRigidBody::RegisterStreamables(NiStream& stream)
{
    bool registered = bhkWorldObject::RegisterStreamables(stream);
    if (registered) {
        for (std::uint32_t i = 0; i < childCount; ++i) {
            children[i]->RegisterStreamables(stream);
        }
    }
    return registered;
}
