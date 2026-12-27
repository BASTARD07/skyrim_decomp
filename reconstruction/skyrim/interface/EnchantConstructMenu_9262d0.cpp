// Source exposure: mixed (the pinned image listing; EnchantConstructMenu_924080.h, skyrim/ai/ActorProcess_720ba0.h and FreeFunction_610d20.h).
// Code origin: original reconstruction from the pinned image listing; the classes are those of the included headers.
// SPDX-License-Identifier: CC0-1.0
// Labels: EnchantConstructMenu_9262d0.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9262d0 CraftingSubMenus::EnchantConstructMenu::Function9262d0
// CI hash: 0x9262d0 ?Function9262d0@EnchantConstructMenu@CraftingSubMenus@@QEAAXPEAVInventoryEntryData@@@Z
// Adapted bodies: none.
#include "EnchantConstructMenu_9262d0.h"

// Replaces the previewed item, shows its model, clears the menu's text and refreshes the menu.
void CraftingSubMenus::EnchantConstructMenu::Function9262d0(InventoryEntryData* a_entry)
{
    if (craftItemPreview) {
        g_inventory3DManager->UnloadInventoryItem();
    }
    if (a_entry != craftItemPreview) {
        delete craftItemPreview;
        craftItemPreview = a_entry;
    }
    if (craftItemPreview) {
        Function9174d0(craftItemPreview);
        g_inventory3DManager->LoadInventoryItem(craftItemPreview);
    }
    // literal: OBSERVED; empty string
    text130.Set("");
    UpdateInterface();
}
