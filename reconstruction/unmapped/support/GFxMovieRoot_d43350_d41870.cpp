// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd41870 GFxMovieRoot_d43350::LoadStyleSheet
// CI hash: 0xd41870 ?LoadStyleSheet@GFxMovieRoot_d43350@@QEAAXPEAVGASObject@@PEAVGRefCountImpl@@PEBDH@Z
// Adapted bodies: GFxMovieRoot_d43350::LoadStyleSheet, from GFxMovieRoot_d43350::LoadVariables in unmapped/support/FreeFunction_d43350.cpp (this project).
#include "GFxMovieRoot_d43350_d41870.h"

// Queues a request that loads a style sheet from a_url into a_target through a_loader.
void GFxMovieRoot_d43350::LoadStyleSheet(GASObject* a_target, GRefCountImpl* a_loader, const char* a_url, std::int32_t a_method)
{
    LoadQueueEntry_d43350* const entry = new (heap) LoadQueueEntry_d43350(a_url, a_method);
    if (entry) {
        entry->type = LoadQueueEntry_d43350::kLoadStyleSheet;
        SetValueAsObject_d0d6d0(&entry->cssTarget, a_target);
        entry->cssLoader = a_loader;
        AddLoadQueueEntry(entry);
    }
}
