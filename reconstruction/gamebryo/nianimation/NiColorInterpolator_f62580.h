// Source exposure: mixed (through NiKeyBasedInterpolator.h, community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned instruction listing; no body adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf62580 NiColorInterpolator::IsEqual
// Adapted bodies: none
// NiColorInterpolator::IsEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community header declares the NiObject::IsEqual override at vtable slot 0x1c, and this body compares the four colour floats then the key data, which is that override
// IsEqualInterpolatorBase: GUESS(low); the base IsEqual body this override calls with itself and the compared object; declared here because the base header is outside this unit's edit scope
// color, data, unk30: GUESS(low); members named for the measured accesses: four floats at 0x18, key data pointer at 0x28, unread tail at 0x30
// NiColorInterpolator, NiColorA, red, green, blue, alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiKeyBasedInterpolator, NiInterpolator, NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <cstddef>
#include "NiKeyBasedInterpolator.h"

struct NiColorA
{
    float red;
    float green;
    float blue;
    float alpha;
};
static_assert(sizeof(NiColorA) == 0x10, "colour size");

bool IsEqualInterpolatorBase(NiKeyBasedInterpolator& a_self, NiObject* a_object);

class NiColorInterpolator : public NiKeyBasedInterpolator
{
public:
    bool IsEqual(NiObject* a_object);

    NiColorA      color;  // 18
    NiObject*     data;   // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(NiColorInterpolator) == 0x38, "NiColorInterpolator size");
static_assert(offsetof(NiColorInterpolator, color) == 0x18, "colour offset");
static_assert(offsetof(NiColorInterpolator, data) == 0x28, "key data offset");
