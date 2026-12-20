// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1baa00 TESDataHandler::Function1baa00
// Adapted bodies: none
#include "TESDataHandler_1baa00.h"
#include "../../bscore/AutoMemContext.h"

void TESDataHandler::Function1baa00(BGSAddonNode* a_node)
{
    BGSAddonNode* node = a_node;
    if (!node) {
        return;
    }
    AutoMemContext memContext(0x65);
    std::uint32_t index = node->arrayIndex;
    if (index < addonNodes.size) {
        BGSAddonNode* current = addonNodes.data[index];
        if (current && current != node) {
            index = 0xFFFFFFFFu;
        }
    }
    if (index == 0xFFFFFFFFu) {
        node->arrayIndex = addonNodes.Add(a_node);
    } else {
        addonNodes.SetAt(index, a_node);
    }
}
