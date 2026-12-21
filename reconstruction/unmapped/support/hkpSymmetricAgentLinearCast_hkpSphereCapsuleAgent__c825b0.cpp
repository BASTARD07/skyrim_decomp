// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the local instruction listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc825b0 hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_::Create
// Adapted bodies: none
#include "hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent__c825b0.h"

#include <new>

hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_* hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_::Create(const void* a_bodyA, const void* a_bodyB, const void* a_env, hkpContactMgr* a_mgr)
{
    (void)a_bodyA;
    (void)a_bodyB;
    (void)a_env;
    auto* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryTlsIndex));
    void* mem = router->temp->blockAlloc(static_cast<std::int32_t>(sizeof(hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_)));
    return new (mem) hkpSymmetricAgentLinearCast_hkpSphereCapsuleAgent_(a_mgr);
}
