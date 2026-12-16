// Source exposure: mixed (community declarations, CrashLogger PDB names and pinned image listing).
// Code origin: original reconstruction from the pinned image listing with CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkRefObject::Func37_140DDC2A0: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkRefObject, hkReferencedObject, bhkRefObject::SetReferencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkRefObject::AdjustRefCount, bhkRefObject::referencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BhkRefObject: STANDIN GUESS(low); local spelling for bhkRefObject
#pragma once

#include <cstddef>
#include "declarations/NiObject.h"

class hkReferencedObject;

class BhkRefObject : public NiObject
{
public:
    virtual void SetReferencedObject(hkReferencedObject* a_object);  // 25, compared: 0x10825d0
    virtual void AdjustRefCount(bool a_increment);                   // 26

    // The pointer stands in for hkRefPtr storage. The virtual calls manage the reference explicitly.
    hkReferencedObject* referencedObject;  // 10
};
static_assert(sizeof(BhkRefObject) == 0x18, "bhkRefObject size");
static_assert(offsetof(BhkRefObject, referencedObject) == 0x10, "referencedObject offset");
