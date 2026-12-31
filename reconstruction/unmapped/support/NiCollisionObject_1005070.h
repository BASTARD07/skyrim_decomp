// Source exposure: mixed (pinned image analysis and project headers with community and sibling declarations, labelled there).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// NiCollisionObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; completes the declaration in NiNode_ee1330.h.
// SetOwner, owner: GUESS(low); backlink from a collision object.
// NiObject, NiAVObject: via NiNode_ee1330.h, labelled there.
#pragma once

#include "gamebryo/nimain/NiNode_ee1330.h"

class NiCollisionObject : public NiObject
{
public:
    virtual void SetOwner(NiAVObject*);
    NiAVObject* owner;
};
static_assert(sizeof(NiCollisionObject) == 0x18, "owner follows NiObject");
