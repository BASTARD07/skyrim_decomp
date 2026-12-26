// Source exposure: mixed (the pinned image listing and the existing declarations on main).
// Code origin: original; the global is the existing object whose vtable the target stores
// SPDX-License-Identifier: CC0-1.0
// hkBaseObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); layout fields from bshavok/hkBaseObject_ab7730.h, destructor inline in the teardown
// g_hkBaseObject3260f78: GUESS(low); global whose vtable is stored by the target
// Function17b05e0: GUESS(low)
#pragma once

#include <cstdint>

class hkReferencedObject;

class hkBaseObject
{
public:
    virtual ~hkBaseObject() {}

    std::uint16_t memSizeAndFlags;
    std::int16_t referenceCount;
    std::uint32_t unk0C;
    hkReferencedObject* referencedObject;
    bool flag;
};

void Function17b05e0();

extern hkBaseObject g_hkBaseObject3260f78;
