// Source exposure: mixed (project views, community declarations, pinned image listing and RTTI).
// Code origin: original constructor with project base types.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCollisionFilter: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCollisionFilter::~hkpCollisionFilter, hkpCollisionFilter::type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkReferencedObjectInlineView, ResearchLayouts::CollidableFilterLayout, ResearchLayouts::ShapeCollectionFilterLayout, ResearchLayouts::RayShapeCollectionFilterLayout, ResearchLayouts::RayCollidableFilterLayout: GUESS(low) STANDIN; existing project views
// unknown30, unknown3C: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "hkReferencedObjectInlineView.h"
#include "CollisionFilterLayout.h"

class hkpCollisionFilter : public hkReferencedObjectInlineView,
                           public ResearchLayouts::CollidableFilterLayout,
                           public ResearchLayouts::ShapeCollectionFilterLayout,
                           public ResearchLayouts::RayShapeCollectionFilterLayout,
                           public ResearchLayouts::RayCollidableFilterLayout
{
public:
    hkpCollisionFilter();  // compared: 0xb3cda0
    ~hkpCollisionFilter() override;

    std::uint8_t unknown30[8];
    std::uint32_t type;
    std::uint8_t unknown3C[12];
};
static_assert(sizeof(hkpCollisionFilter) == 0x48, "filter size");
static_assert(offsetof(hkpCollisionFilter, type) == 0x38, "type offset");
