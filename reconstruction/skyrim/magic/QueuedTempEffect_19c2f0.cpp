// Source exposure: mixed (community headers, image RTTI; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x19c2f0 QueuedTempEffect::~QueuedTempEffect
// Adapted bodies: none
#include "QueuedTempEffect_19c2f0.h"

// The constructor emits the class vftable; the implicit destructor (release the effect, then the
// out-of-line BSTask destructor) gives the scalar deleting destructor compared at 0x19c2f0.
QueuedTempEffect::QueuedTempEffect()
{
}
