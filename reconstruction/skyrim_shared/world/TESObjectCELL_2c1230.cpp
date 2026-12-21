// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2c1230 TESObjectCELL::Function2c1230
// Adapted bodies: none
#include "TESObjectCELL_2c1230.h"

#include <cstring>

// Guess: walks the children of the cell scene node's second child, the node that holds the
// location markers, and drops every child whose name matches kCellLocationMarkerName, in the
// allocation context cells use.
void TESObjectCELL::Function2c1230()
{
    AutoMemContext context(0x6A);

    LOADED_CELL_DATA* data = loadedData;
    if (!data) {
        return;
    }

    NiNode* cell3D = data->cell3D;
    if (!cell3D) {
        return;
    }

    NiNode* holder = static_cast<NiNode*>(static_cast<void*>(cell3D->children.GetAt(1)));
    if (!holder) {
        return;
    }

    for (std::uint32_t index = 0; index < holder->children.usedSlots; ++index) {
        NiAVObject* child = holder->children._data[index];
        if (!child) {
            continue;
        }

        const char* name = child->name;
        if (!name) {
            continue;
        }

        if (std::strcmp(name, kCellLocationMarkerName) == 0) {
            holder->Slot3A(index);
        }
    }
}
