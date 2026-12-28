// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x383d50 EffectVisitor_383d50::~EffectVisitor_383d50
// CI hash: 0x383d50 ??1EffectVisitor_383d50@@UEAA@XZ
// Adapted bodies: none.
#include "EffectVisitor_383d50.h"

// The compared destructor only releases the held object.
EffectVisitor_383d50::EffectVisitor_383d50() = default;
