// Source exposure: mixed (community headers and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd7bfe0 Scaleform::GFx::LoadDataLists::~LoadDataLists
// Adapted bodies: none
#include "LoadDataLists_d7bfe0.h"

namespace Scaleform {
namespace GFx {

LoadDataLists::~LoadDataLists()
{
    // NOTE: original walks the first list to its end although its pieces hold nothing
    FrameData* frame = frames.first;
    frames.first = nullptr;
    while (frame) {
        frame = frame->pNext;
    }
    while (!imports.IsEmpty()) {
        imports.PopFirst()->~ImportData();
    }
    while (!resources.IsEmpty()) {
        ResourceData* resource = resources.PopFirst();
        if (resource->source) {
            resource->source->DestroyData(resource->data);
        }
    }
    while (!fonts.IsEmpty()) {
        FontData* use = fonts.PopFirst();
        if (use->font) {
            use->font->Release();
        }
    }
}

}  // namespace GFx
}  // namespace Scaleform
