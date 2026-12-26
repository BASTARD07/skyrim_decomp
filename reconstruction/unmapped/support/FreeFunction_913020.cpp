// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; pinned image listing).
// Code origin: original reconstruction from pinned binary disassembly; uses BSPointerHandleLookup.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x913020 Function913020
// Adapted bodies: none in this file; BSHandleRefObject, NiPointer, HandleManager17ebe0 and BSPointerHandleSmartPointer come from skyrim_shared/refs/BSPointerHandleLookup.h.
#include "FreeFunction_913020.h"

// Resolves the active container reference, builds the filter state, and populates player and container items.
void Function913020(Menu_913020* a_self)
{
    const BSPointerHandleSmartPointer<HandleManager17ebe0<Ref_913020>> target(g_targetHandle_913020);
    Filter_913020                                                      filter;
    filter.target00 = target.get();
    filter.mode08 = g_containerMode_913020;
    if (target.get() && target->AsActor()) {
        filter.relation0C = target->AsActor()->QueryRelation(g_player_913020, 3);
    } else {
        filter.relation0C = 0;
    }
    if (target.get() && target->GetContainer()) {
        filter.hasFlag11 = target->GetContainer()->HasFlag();
    } else {
        filter.hasFlag11 = false;
    }
    a_self->itemList48->Clear();
    filter.fromContainer10 = false;
    a_self->itemList48->Populate(g_player_913020->GetInventoryChanges(), &filter);
    filter.fromContainer10 = true;
    a_self->itemList48->Populate(target->MakeInventoryChanges(), &filter);
}
