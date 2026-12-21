// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0xc81030 (no upstream body adapted).
// SPDX-License-Identifier: CC0-1.0
// 0xc81030 hkpPhantomAgent::ctor
// Adapted bodies: none
#include "hkpPhantomAgent_c81030.h"

namespace {
inline const hkpCdBody* GetRootBody(const hkpCdBody* a_body)
{
    const hkpCdBody* cur = a_body;
    while (cur->parent != nullptr) {
        cur = cur->parent;
    }
    return cur;
}
}  // namespace

hkpPhantomAgent::hkpPhantomAgent(
    const hkpCdBody* a_bodyA,
    const hkpCdBody* a_bodyB,
    hkpContactMgr* a_mgr)
{
    type = 0x1FFFFu;
    contactMgr = a_mgr;
    rootA = GetRootBody(a_bodyA);
    rootB = GetRootBody(a_bodyB);
    shapeTypeA = a_bodyA->shape->type;
    shapeTypeB = a_bodyB->shape->type;
}
