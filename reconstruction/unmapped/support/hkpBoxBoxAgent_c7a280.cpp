// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xc7a280 hkpBoxBoxAgent::Create
// Adapted bodies: none
#include "hkpBoxBoxAgent_c7a280.h"

#include <new>

hkpCollisionAgent* hkpBoxBoxAgent::Create(
    const hkpCdBody& a_bodyA,
    const hkpCdBody& a_bodyB,
    const hkpProcessCollisionInput& a_input,
    hkpContactMgr* a_mgr)
{
    const float radiusA = a_bodyA.shape->radius;
    const float tolerance = a_input.tolerance;
    if (tolerance >= 1.999f * radiusA || tolerance >= 1.999f * a_bodyB.shape->radius) {
        return CreateGskfAgent(a_bodyA, a_bodyB, a_input, a_mgr);
    }

    HavokMemoryRouter* const router =
        static_cast<HavokMemoryRouter*>(TlsGetValue(g_havokMemoryTlsSlot));
    void* const mem = router->heap58->BlockAlloc(sizeof(hkpBoxBoxAgent));
    return new (mem) hkpBoxBoxAgent(a_mgr);
}
