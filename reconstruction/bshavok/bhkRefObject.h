// Source exposure: mixed (community declarations, the pinned image listing and its run-time type information, sibling sources through gamebryo/nimain/NiObject.h).
// Code origin: original declaration using the community names and the slots of the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkRefObject: EXE_RTTI
// bhkRefObject, bhkRefObject::SetReferencedObject, bhkRefObject::AdjustRefCount, referencedObject, a_object, a_increment, hkReferencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObject: from gamebryo/nimain/NiObject.h, labelled there
#pragma once

#include <cstddef>
#include "../gamebryo/nimain/NiObject.h"

class hkReferencedObject;

// The scene object holds a reference to its Havok counterpart.
class bhkRefObject : public NiObject
{
public:
    virtual void SetReferencedObject(hkReferencedObject* a_object);  // 25
    virtual void AdjustRefCount(bool a_increment);                   // 26

    hkReferencedObject* referencedObject;  // 10
};
static_assert(offsetof(bhkRefObject, referencedObject) == 0x10, "bhkRefObject referencedObject offset");
static_assert(sizeof(bhkRefObject) == 0x18, "bhkRefObject size");
