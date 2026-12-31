// Source exposure: mixed (pinned image analysis and project headers with community and sibling declarations, labelled there).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf207c0 Objf207c0::Pick
// CI hash: 0xf207c0 ?Pick@Objf207c0@@SA_NAEBUNiPoint3@@0AEAUQuery@1@PEAVNiAVObject@@@Z
// Adapted bodies: none
#include "Objf207c0.h"

// Tests a ray against a scene object and records points on eligible leaves.
bool Objf207c0::Pick(const NiPoint3& origin, const NiPoint3& direction, Query& query, NiAVObject* object)
{
    constexpr unsigned kSkipNode = 21;
    constexpr unsigned kFixedBound = 13;
    if (!object || (query.observeAppCullFlag && (object->flags & NiAVObject::kHidden))) {
        return false;
    }
    NiNode* node = object->AsNode();
    if (node && node->GetFlagBit(kSkipNode)) {
        return false;
    }
    if (!Ownerf25140::RayHitsBound(*object, origin, direction) &&
        (!node || (!node->GetFlagBit(kFixedBound) && !node->AsMultiBoundNode()))) {
        return false;
    }
    if (node) {
        return PickNode(origin, direction, query, object);
    }
    if (object->AsGeometry()) {
        auto geometry = static_cast<Geometry*>(object);
        if (query.intersectType && !geometry->skin) {
            if (IsType(object, g_geometryType)) {
                return g_handler->Pick(origin, direction, query, geometry);
            }
            return false;
        }
        NiPoint3 offset = object->worldBound.center - origin;
        if (offset.Dot(direction) < 0.0f) {
            return false;
        }
        Hit* hit = query.AddHit(object);
        hit->distance = offset.Length();
        if (query.intersectType == 1) {
            hit->point = origin + direction * hit->distance;
        }
        return true;
    }
    // NOTE: original records marker hits but still returns false for that path.
    if (g_testMarkers && IsType(object, g_markerType)) {
        NiPoint3 offset = object->world.translate;
        offset -= origin;
        if (offset.Dot(direction) < 0.0f) {
            return false;
        }
        Hit* hit = query.AddHit(object);
        hit->distance = offset.Length();
        if (query.intersectType == 1) {
            hit->point = origin + direction * hit->distance;
        }
    }
    return false;
}
