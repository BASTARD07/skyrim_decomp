// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x692260 Character::Function692260
// Adapted bodies: none
#include "Character_692260.h"

// Finds the node for the process, choosing a lookup by the source's kind when none is cached, and caches the result.
NiAVObject* Character::Function692260(UnkNodeSource* source)
{
    if (currentProcess) {
        NiAVObject* node = currentProcess->Function721330();
        if (node) {
            return node;
        }
        if (source) {
            if (source->kind == 7) {
                node = currentProcess->Function721400(Unk_7F());
            } else if (source->kind == 9) {
                node = currentProcess->Function721640(Unk_7F());
            }
        }
        currentProcess->Function721350(node);
        return node;
    }
    return nullptr;
}
