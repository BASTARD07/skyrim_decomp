// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x453cc0 BGSPackageDataRef::Function453cc0
// Adapted bodies: none
#include "BGSPackageDataRef_453cc0.h"

// Returns whether the key resolves to a live reference.
bool BGSPackageDataRef::Function453cc0(const PackageTargetKey& a_key)
{
    BSPointerHandle handle = resolver->Function4a5a30(a_key);
    return handle.IsValid();
}
