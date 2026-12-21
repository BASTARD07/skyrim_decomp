// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x405b00 bhkRigidBody::PopTemporaryMass
// Adapted bodies: none
#include "bhkRigidBody_405b00.h"

#include <cstring>

namespace {
constexpr std::uint32_t kTempMassPropertyKey = 0x4CB30;
}  // namespace

void bhkRigidBody::PopTemporaryMass(bhkRigidBody* a_body)
{
    if (a_body && a_body->rigidBody->HasProperty(kTempMassPropertyKey)) {
        hkPropertyValue saved;
        GetPropertyValue(&saved, a_body->rigidBody, kTempMassPropertyKey);
        float mass;
        std::memcpy(&mass, &saved.data, sizeof(mass));
        if (a_body->rigidBody) {
            a_body->rigidBody->SetMass(mass);
        }
        a_body->rigidBody->RemoveProperty(kTempMassPropertyKey);
    }
}
