// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; CrashLogger PDB names; community headers).
// Code origin: drafted from the pinned image listing; names are labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_d_f4.cpp:135
// 0x2fcff0 TESObjectREFR::Function2fcff0
// Adapted bodies: none in this file
#include "TESObjectREFR_2fcff0.h"

// Gives the model of the reference its animation: a behaviour graph when there are projects for one, else the plain way.
void TESObjectREFR::Function2fcff0()
{
    if (IsDeleted()) {
        return;
    }

    NiAVObject* const model = TESObjectREFR::Get3D2();
    NiNode* const     node = model ? model->AsNode() : nullptr;
    if (node) {
        bool hasGraph = Function552eb0();
        if (!hasGraph) {
            AutoMemContext                     context(kMemoryContext3A);
            BSScrapArray<BSStaticStringT<260>> projectFiles(2);
            if (PopulateGraphProjectsToLoad(node, projectFiles)) {
                hasGraph = CreateAnimationGraphManager(projectFiles);
            }
        }
        if (hasGraph) {
            Function553bc0();
        }

        bool animatedWithoutGraph;
        if (!hasGraph) {
            animatedWithoutGraph = Slot78(node);
        } else {
            if (!AsActor()) {
                NiUpdateData updateData{ 0.0f, 0 };
                node->UpdateDownwardPass(updateData, 0);
            }
            animatedWithoutGraph = false;
        }
        if (animatedWithoutGraph || hasGraph) {
            ForceChange(kAnimationChange);
        }
    }

    if (GetBiped2() && !Function2ef4e0()) {
        Function2eeaa0();
    }
}
