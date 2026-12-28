// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x383d10 AliasVisitor_383d10::~AliasVisitor_383d10
// CI hash: 0x383d10 ??1AliasVisitor_383d10@@UEAA@XZ
// Adapted bodies: none.
#include "AliasVisitor_383d10.h"

// The compared destructor only releases the held object.
AliasVisitor_383d10::AliasVisitor_383d10() = default;
