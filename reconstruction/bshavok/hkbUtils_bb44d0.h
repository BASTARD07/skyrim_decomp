// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through bshavok/hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbNode, hkbBehaviorGraph, hkbCharacter: EXE_RTTI STANDIN; only what these functions need is declared
// hkbNode::GetClassType, hkbCharacter::behaviorGraph, hkbContext::character: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbContext: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// GetStaticClass, Find, hkbUtils, FindInstance: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbNode (hkbBindable); hkbBehaviorGraph (hkbGenerator); hkbCharacter (hkReferencedObject)
#pragma once

#include "hkbCharacter.h"
#include "hkbContext.h"

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkbNode : public hkReferencedObject
{
public:
    virtual const hkClass* GetClassType() const;
};
class hkbBehaviorGraph
{
public:
    static const hkClass* GetStaticClass();   // callee at 0xadd660
    void*                 Find(hkbNode* a_node);  // callee at 0xace3b0
};
class hkbUtils
{
public:
    static void* FindInstance(void* a_unk1, const hkbContext& a_context, hkbNode* a_node);
};
