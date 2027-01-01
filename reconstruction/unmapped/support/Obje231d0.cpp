// Source exposure: mixed (pinned image listing and shared headers with community declarations and sibling credits).
// Code origin: original mesh construction using the shared shape iterator and rasterizer.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xe231d0 Obje231d0::Functione231d0
// Adapted bodies: the edge predicate is shared with PathIter_e25f90::NextEdge in unmapped/support/FreeFunction_e25f90.h (CC0-1.0).
// CI hash: 0xe231d0 ?Functione231d0@Obje231d0@@QEAAXMPEAUSettings@1@M@Z
#include "Obje231d0.h"

// Build the cached mesh once, flushing each group of paths separately.
void Obje231d0::Functione231d0(float scale, Settings* settings, float ratio)
{
    if (mesh) {
        return;
    }

    bool enabled = !(settings->flags & 16) || !(settings->options & 256) ||
        (!settings->Disabled() && (flags & 1));
    auto memory = GMemory::pGlobalHeap->Alloc(sizeof(Obje68510), nullptr);
    auto buffer = memory ? new (memory) Obje68510(GMemory::pGlobalHeap) : nullptr;
    float mode = 20.0f / scale;
    float threshold = mode * 0.75f * settings->ratio;
    AllocInfo info(131);
    auto storage = GMemory::pGlobalHeap->AllocAutoHeap(this, sizeof(TextObject_e64220), &info);
    mesh = storage ? new (storage) TextObject_e64220(mode, threshold, enabled, false) : nullptr;
    // The original assumes both heap allocations succeed when using the path and mesh.
    auto* path = &buffer->unk10;
    Reset(path);
    Tolerance(path, threshold);
    path->unk68 = (flags & 8) != 0;
    if (flags & 16) {
        SetBounds(mesh, &bounds, ratio);
    }

    Cursor current(this);
    unsigned count = 0;
    auto* styles = GetStyles(&count);
    while (current.status34 != 1) {
        if (current.status34 == 2) {
            Finish(path, threshold * 0.25f);
            Build(mesh, path, styles, count, nullptr, settings);
            Reset(path);
            current.Skip();
        } else {
            current.Read(path);
        }
    }
    Finish(path, threshold * 0.25f);
    Build(mesh, path, styles, count, nullptr, settings);
    Release(buffer);
}
