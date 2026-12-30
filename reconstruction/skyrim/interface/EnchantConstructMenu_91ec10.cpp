// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x91ec10 CraftingSubMenus::EnchantConstructMenu::Function91ec10
// CI hash: 0x91ec10 ?Function91ec10@EnchantConstructMenu@CraftingSubMenus@@SAXAEBVFxDelegateArgs@@@Z
// Adapted bodies: none
// menu, entries, entry, oldMagnitude, sliderValue: GUESS(low)
#include "EnchantConstructMenu_91ec10.h"

// Callback of the menu: sets the magnitude of the effect that the slider belongs to from the first argument. When the
// soul gem does not hold enough charge for the new enchantment, the player is told and the old magnitude comes back, in
// the slider as well. Then the menu shows its lists and its item card again.
void CraftingSubMenus::EnchantConstructMenu::Function91ec10(const FxDelegateArgs& a_callback)
{
    EnchantConstructMenu* const menu = static_cast<EnchantConstructMenu*>(a_callback.GetHandler());
    if (a_callback._numArgs > 0 && menu->sliderEnchantmentIndex < menu->listEntries.size) {
        const BSTSmartPointer<CategoryListEntry>* const entries = static_cast<BSTSmartPointer<CategoryListEntry>*>(menu->listEntries.data);
        EnchantmentEntry* const entry = static_cast<EnchantmentEntry*>(entries[menu->sliderEnchantmentIndex]._ptr);
        if (entry->filterFlag == FilterFlag::EffectWeapon) {
            const float oldMagnitude = entry->magnitude;
            entry->magnitude = static_cast<float>(a_callback[0]._value.number);
            menu->Function9272d0();
            // written as a denied >= : the target takes this way for an unordered result as well, and compares in this order
            if (!(menu->chargeAmount >= menu->enchantmentCost)) {
                ShowNotification991a30(g_notice20b0070, nullptr, true);
                Function5e9ae0()->PlayMenuSound();
                entry->magnitude = oldMagnitude;
                menu->Function9272d0();
                const GFxValue sliderValue(static_cast<double>(oldMagnitude));
                menu->craftingMenu.Invoke(g_string1973f98, nullptr, &sliderValue, 1);
            }
            menu->Function927750(menu->enabledFilters, false);
            menu->Function918960(menu->listEntries, false);
            if (menu->createEffectFunctor.createdEnchantment) {
                const GFxValue unused;  // the target makes and ends a value here that nothing reads
                if (menu->craftItemPreview) {
                    menu->Function9174d0(menu->craftItemPreview);
                } else {
                    menu->Function917610(menu->createEffectFunctor.createdEnchantment);
                }
            }
        }
    }
}
