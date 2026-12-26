// Source exposure: mixed (community declarations through skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Targets: sse-steam-1-7-104:0x9026a0
// 0x9026a0 Function9026a0
#include "FreeFunction_9026a0.h"

// Rebuilds the menu's item list with both player and vendor inventory entries using the active barter filter.
void Function9026a0(Menu_9026a0* a_self)
{
    Filter_9026a0 filter(g_handle_9026a0);
    a_self->list30->Clear();
    filter.flag08 = false;
    a_self->list30->Populate(g_player_9026a0->GetInventoryChanges(), filter);

    const RefPtr_9026a0 vendor(g_handle_9026a0);
    g_dataHandler_9026a0->SetVendor(vendor.get());
    filter.flag08 = true;
    void* const vendorChanges = g_dataHandler_9026a0->vendorChangesDB8;
    a_self->list30->Populate(vendorChanges, filter);
}
