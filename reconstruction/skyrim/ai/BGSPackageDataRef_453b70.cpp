// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x453b70 BGSPackageDataRef::Function453b70
// Adapted bodies: none
#include "BGSPackageDataRef_453b70.h"

// The base object of the reference the key resolves to, or null when it resolves to none.
TESBoundObject* BGSPackageDataRef::Function453b70(const PackageTargetKey& a_key) const
{
    TESBoundObject* base = nullptr;
    ObjectRefHandlePtr refr(unk18->Function4a5a30(a_key));
    if (refr) {
        base = refr->data.objectReference;
    }
    return base;
}
