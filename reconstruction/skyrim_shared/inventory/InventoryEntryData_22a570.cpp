// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; community declarations, sibling names and 2013 map names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x22a570 InventoryEntryData_22a570::Function22a570
// CI hash: 0x22a570 ?Function22a570@InventoryEntryData_22a570@@QEBAXPEAVBGSSaveGameBuffer@@@Z
// 0x23ea40 InventoryChanges::Function23ea40
// CI hash: 0x23ea40 ?Function23ea40@InventoryChanges@@QEBAXPEAVBGSSaveFormBuffer@@@Z
// Adapted bodies: none
#include "InventoryEntryData_22a570.h"
#include "InventoryChanges_23ea40.h"

// Saves the object, its count and every extra data list; the number of lists goes in front of them.
void InventoryEntryData_22a570::Function22a570(BGSSaveGameBuffer* a_buffer) const
{
    a_buffer->SaveForm(object, 0);
    a_buffer->SaveValue(countDelta);

    std::uint32_t savedCount = 0;
    const std::uint32_t position = a_buffer->BeginBlock();
    for (const ExtraLists_22a570* node = extraLists; node; node = node->next) {
        if (node->item) {
            SaveExtraList_1749e0(node->item, a_buffer);
            ++savedCount;
        }
    }
    a_buffer->PatchVariable(savedCount, position);
}

// Saves the changed entries. While it runs, the buffer names no form and carries one change flag only.
void InventoryChanges::Function23ea40(BGSSaveFormBuffer* a_buffer) const
{
    TESForm* const form = a_buffer->GetForm();
    const BGSChangeFlags changeFlags = a_buffer->header.changeFlags;
    a_buffer->form = nullptr;
    a_buffer->header.changeFlags.flags = kChangeFlag400;

    std::uint32_t savedCount = 0;
    const std::uint32_t position = a_buffer->BeginBlock();
    for (const EntryNode_23ea40* node = entryList; node; node = node->next) {
        if (node->item) {
            node->item->Function22a570(a_buffer);
            ++savedCount;
        }
    }
    a_buffer->PatchVariable(savedCount, position);

    a_buffer->header.changeFlags = changeFlags;
    a_buffer->form = form;
}
