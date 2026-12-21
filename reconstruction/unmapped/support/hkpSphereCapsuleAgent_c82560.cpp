// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc82560 hkpSphereCapsuleAgent::Create
// Adapted bodies: none
#include "hkpSphereCapsuleAgent_c82560.h"

#include <new>

hkpSphereCapsuleAgent* hkpSphereCapsuleAgent::Create(const void* a_bodyA, const void* a_bodyB, const void* a_env, hkpContactMgr* a_mgr)
{
    (void)a_bodyA;
    (void)a_bodyB;
    (void)a_env;
    auto* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryTlsIndex));
    void* mem = router->temp->blockAlloc(static_cast<std::int32_t>(sizeof(hkpSphereCapsuleAgent)));
    return new (mem) hkpSphereCapsuleAgent(a_mgr);
}
