// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x453c00 BGSPackageDataRef::Function453c00
// Adapted bodies: none
#include "BGSPackageDataRef_453c00.h"

// Whether the key resolves to the given reference.
bool BGSPackageDataRef::Function453c00(const PackageTargetKey& a_key, TESObjectREFR* a_ref) const
{
    ObjectRefHandlePtr refr(unk18->Function4a5a30(a_key));
    return refr && refr.get() == a_ref;
}
