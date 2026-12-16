// Source exposure: mixed (community declarations, CrashLogger PDB names and pinned image listing).
// Code origin: original reconstruction from the pinned image listing with CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkRefObject::Func37_140DDC2A0: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkRefObject, hkReferencedObject, bhkRefObject::SetReferencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkRefObject::AdjustRefCount, bhkRefObject::referencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// 0x10825d0 BhkRefObject::SetReferencedObject
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// Adapted bodies: none
#include "BhkRefObject_10825d0.h"

// Replace the referenced Havok object, releasing the old reference and retaining the new one
// when the stored pointer differs. Virtual slot 0x26 adjusts the wrapper's reference count.
void BhkRefObject::SetReferencedObject(hkReferencedObject* a_object)
{
    if (referencedObject != a_object) {
        AdjustRefCount(false);
        referencedObject = a_object;
        AdjustRefCount(true);
    }
}
