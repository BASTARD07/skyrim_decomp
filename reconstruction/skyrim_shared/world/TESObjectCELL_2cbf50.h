// Source exposure: mixed (community declarations; symbol names of sibling builds; a sibling source; the pinned image listing; the sources of the included headers).
// Code origin: original declarations; MultiBoundCollector follows the loop in the sibling named in the source file
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MultiBoundCollector: GUESS(low)
// ActivatingReferenceCollector: GUESS(low); the name of the merged unit CellReferenceTable_2cee30
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSScrapArray_2c5890.h"
#include "TESWorldSpace_2bfe20.h"
#include "TESObjectCELL_2d94b0.h"
#include "TESObjectCELL_2da3d0.h"

// Gives the multibound references of a cell their nodes and lists those that lie in another multibound.
class MultiBoundCollector
{
public:
    void operator()(NiPointer<TESObjectREFR> a_ref) const
    {
        if (a_ref && !a_ref->IsDeleted() &&
            (a_ref->GetObjectReference() == g_multiBoundBase31df240 || a_ref->GetObjectReference() == g_multiBoundBase31df250)) {
            cell->AddMultiBoundRef(a_ref->GetHandle(), false);
            if (a_ref->GetMultiBoundRef()) {
                children.Add(a_ref);
            }
        }
    }

    TESObjectCELL*                          cell;      // 00
    BSScrapArray<NiPointer<TESObjectREFR>>& children;  // 08
};

// Hands the actors of the sky cell to the cell and lists the references that activate others.
class ActivatingReferenceCollector
{
public:
    BSContainer::ForEachResult operator()(NiPointer<TESObjectREFR> a_ref) const;

    TESObjectCELL* cell;  // 00
};

// noinline: own body at 0x2cefd0; the image calls it out of line from CreateLoadedData
extern template BSContainer::ForEachResult ReferenceEntries::ForEachImpl<ReferenceEntries::Shim<ActivatingReferenceCollector>>(
    ReferenceEntries::Shim<ActivatingReferenceCollector>& a_visit) const;  // callee at 0x2cefd0
