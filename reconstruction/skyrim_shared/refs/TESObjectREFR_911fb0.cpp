// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; handwritten from target observations with labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x911fb0 TESObjectREFR::OpenContainer
// CI hash: 0x911fb0 ?OpenContainer@TESObjectREFR@@QEAAXW4ContainerMode@@@Z
// Adapted bodies: none
#include "TESObjectREFR_911fb0.h"

void TESObjectREFR::OpenContainer(ContainerMode a_mode)
{
    if (g_menuGate911fb0->IsBlocked()) {
        return;
    }
    if (g_uiMessageQueue911fb0->HasPending(g_interfaceStrings911fb0->containerMenu, kShow)) {
        return;
    }

    AutoMemContext911fb0 context(0x46);
    g_containerRef911fb0 = CreateRefHandle();
    g_containerMode911fb0 = a_mode;
    if (a_mode == ContainerMode::kLoot && !As<Actor>()) {
        // taking from a container the player does not own is stealing
        if (!IsAnOwner(g_player911fb0, true, false)) {
            g_containerMode911fb0 = ContainerMode::kSteal;
        }
    }
    g_uiMessageQueue911fb0->AddMessage(g_interfaceStrings911fb0->containerMenu, kShow, nullptr);
}
