// Source exposure: mixed (pinned image listing and shared headers with community declarations and sibling credits).
// Code origin: adapted from the project point test and morph group walk.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountNTSImpl, GPtr, GPointF: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xe78a20 Obje78a20::Functione78a20
// Adapted bodies: bounds check from unmapped/support/FreeFunction_e21390.cpp (MIT), group walk from unmapped/support/Morph_e7abc0.cpp (CC0-1.0).
// CI hash: 0xe78a20 ?Functione78a20@Obje78a20@@QEAA_NAEBVGPointF@@_NPEAUHitCharacter@@@Z
#include "Obje78a20.h"

// Test the bounds and, for a precise hit, each complete group of paths.
bool Obje78a20::Functione78a20(const GPointF& point, bool precise, HitCharacter* character)
{
    TransformRef ref{};
    if (character && (character->flags & 1)) {
        ref.value = character->GetTransform(1.0f);
        if (ref.value) {
            ref.value->Update();
        }
    }
    HitBounds box;
    box = shape.bounds;
    if (!(shape.flags & 0x10)) {
        shape.GetBounds(&box);
    }
    if (ref.value) {
        box = ref.value->Transform(box);
    }
    if (!box.Contains(point)) {
        return false;
    }
    if (!precise) {
        return true;
    }

    auto buffer = GPtr<HitPathBuffer>::Adopt(new HitPathBuffer);
    // The caller assumes allocation succeeds and uses the path unconditionally.
    Path& path = buffer.get()->path;
    path.SetTolerance(10.0f);
    for (unsigned i = 0; i < count; ++i) {
        auto& group = groups[i];
        if (group.boundary) {
            if (ref.value) {
                path.Apply(ref.value);
            }
            if (path.Hit(point.x, point.y, false)) {
                return true;
            }
            path.Reset();
        } else {
            Functione784b0(&group, &path);
        }
    }
    if (ref.value) {
        path.Apply(ref.value);
    }
    return path.Hit(point.x, point.y, false);
}
