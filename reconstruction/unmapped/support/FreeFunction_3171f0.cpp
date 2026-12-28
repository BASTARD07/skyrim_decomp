// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling names through NiFormArray.h; the executable's run-time type information; the pinned image listing; skyrim/camera/BGSCameraPath_317340.cpp).
// Code origin: original reconstruction from the pinned image listing; body shape follows skyrim/camera/BGSCameraPath_317340.cpp (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3171f0 BGSCameraPath::InsertChildAtIndex
// Adapted bodies: BGSCameraPath::InsertChildAtIndex follows BGSCameraPath::InsertChild in skyrim/camera/BGSCameraPath_317340.cpp (CC0-1.0).
#include "FreeFunction_3171f0.h"

// Inserts a_child into childPaths at a_index (or past the last used slot when a_index is kNoIndex) and updates neighbour links.
// NOTE: when a_index is kNoIndex, the child is placed at childPaths->used + 1 (leaving one empty slot before it), matching the original.
void BGSCameraPath::InsertChildAtIndex(std::uint32_t a_index, BGSCameraPath* a_child)
{
    if (!a_child) {
        return;
    }
    if (!childPaths) {
        childPaths = new NiFormArray;
    }
    if (a_index == NiFormArray::kNoIndex) {
        a_index = childPaths->used + 1;
    }
    a_child->parentPath = this;
    if (a_index) {
        a_child->prevPath = GetCameraPathChild_3171f0(this, a_index - 1);
    } else {
        a_child->prevPath = nullptr;
    }
    BGSCameraPath* next = GetCameraPathChild_3171f0(this, a_index);
    if (next) {
        next->prevPath = a_child;
    }
    childPaths->InsertFormAt(a_index, a_child);
}
