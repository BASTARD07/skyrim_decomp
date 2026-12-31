// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; a name from the sibling symbol map tesv-2013-map; the public Fallout 4 sibling, named by the origin check only; declarations of other repo units).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x913480 Context_9132f0::Function913480
// CI hash: 0x913480 ?Function913480@Context_9132f0@@QEAAXAEBV?$NiPointer@VRefObj_9132f0@@@@@Z
// Adapted bodies: none
#include "Context_9132f0_913480.h"

// Adds a list entry for the referenced item, unless the reference is deleted or disabled or the item is not playable.
void Context_9132f0::Function913480(const NiPointer<RefObj_9132f0>& a_ref)
{
    constexpr std::uint32_t kMemoryContext = 0x46;
    constexpr std::uint32_t kDeletedOrDisabled = 0x820;

    // NOTE: the original asks the reference for its base form before it knows that there is one.
    RefObj_9132f0* const ref = a_ref.get();
    const bool           usable = ref && !(ref->formFlags & kDeletedOrDisabled);
    Item914640* const    object = ref->GetBaseForm();
    if (usable && object->IsPlayable()) {
        AutoMemContext      context(kMemoryContext);
        InventoryEntryData* entry = new InventoryEntryData(object, 1);
        if (!entry->extraLists->m_item) {
            entry->extraLists->AddHead(new ExtraDataList);
        }
        entry->extraLists->m_item->Function166140(a_ref.get());
        BSSimpleList<ExtraDataList*>* const lists = entry->extraLists;
        lists->m_item->SetHealth(a_ref.get()->Function2ffba0());
        itemList48->Function904df0(entry, g_playerHandle_9132f0.handle);
    }
}
