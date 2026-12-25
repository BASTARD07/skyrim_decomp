// Source exposure: mixed (the pinned image listing and its RTTI; sibling sources; community headers; CrashLogger names and Fallout 4 PDB names through the included headers).
// Code origin: adapted from the cited sibling body; offsets, order and calls come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_e_o2.cpp:500
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tescontainer.cpp:222
// kContainerMemoryContext: GUESS(low); named as in TESContainer_1e0610.h
// 0x1e01d0 TESContainer::InitComponent
// Adapted bodies: TESContainer::InitComponent, from the cited f4_decomp function (CC0-1.0); ContainerObject::InitItem follows TESSpellList::InitComponent in the merged TESSpellList_1f0e80.cpp, the sibling gives only its name.
#include "TESContainer_1e01d0.h"

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/forms/TESSpellList_1f0e80.h"

namespace
{
constexpr std::uint32_t kContainerMemoryContext = 0x65;
}

// Turns the loaded form ID into the object it names, then links the extra data.
inline void ContainerObject::InitItem(TESForm* a_containerForm)
{
    std::uint32_t formID = objectID;
    FormLookup1f0e80::AddCompileIndex(formID, FormLookup1f0e80::GetFile(a_containerForm, -1));
    obj = dynamic_cast<TESBoundObject*>(FormLookup1f0e80::LookupByID(formID));

    // NOTE: original quirk: the owner's editor ID is asked for and not used.
    if (!obj && a_containerForm && !g_editorIDQueryBusy21a3788) {
        g_editorIDQueryBusy21a3788 = true;
        a_containerForm->GetFormEditorID();
        g_editorIDQueryBusy21a3788 = false;
    }

    if (itemExtra) {
        itemExtra->Function155dd0(a_containerForm);
    }
}

// Links every entry to its object and drops the entries whose object does not exist.
void TESContainer::InitComponent(TESForm* a_containerForm)
{
    AutoMemContext context(kContainerMemoryContext);

    for (std::uint32_t i = 0; i < uiNumContainerObjects; ++i) {
        ContainerObject* item = pContainerObjectsA[i];
        item->InitItem(a_containerForm);
        if (!item->obj) {
            RemoveObjectAt(i);
            --i;
            delete item->itemExtra;
            delete item;
        }
    }
}
