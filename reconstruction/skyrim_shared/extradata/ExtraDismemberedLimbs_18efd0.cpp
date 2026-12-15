// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x18efd0 ExtraDismemberedLimbs::~ExtraDismemberedLimbs
// CI hash: 0x18efd0 ??_GExtraDismemberedLimbs@@UEAAPEAXI@Z
// Adapted bodies: none known. The origin check reports BSTArray::~BSTArray as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427 (MIT); nothing was adapted from them.
#include "ExtraDismemberedLimbs_18efd0.h"

// The limb records are owned here.
ExtraDismemberedLimbs::~ExtraDismemberedLimbs()
{
    for (std::uint32_t i = 0; i < dismemberedLimbs.size; ++i) {
        delete dismemberedLimbs[i];
    }
}
