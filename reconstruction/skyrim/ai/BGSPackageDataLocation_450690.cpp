// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original; written from the pinned image listing and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x450690 BGSPackageDataLocation::~BGSPackageDataLocation
// CI hash: 0x450690 ??1BGSPackageDataLocation@@UEAA@XZ
#include "BGSPackageDataLocation_450690.h"

// Destroy the owned payload and clear the two low tag bits of unk10, then run the base destructors.
BGSPackageDataLocation::~BGSPackageDataLocation()
{
    delete unk18;
    unk10.bits &= ~static_cast<std::uintptr_t>(3);
}
