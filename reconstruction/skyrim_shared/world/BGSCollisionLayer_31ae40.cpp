// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x31ae40 BGSCollisionLayer::~BGSCollisionLayer
// CI hash: 0x31ae40 ??_GBGSCollisionLayer@@UEAAPEAXI@Z
// Adapted bodies: none known. The origin check reports BSTArray::~BSTArray as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427 (MIT); nothing was adapted from them.
#include "BGSCollisionLayer_31ae40.h"

BGSCollisionLayer::~BGSCollisionLayer()
{
    collidesWith.clear();
}
