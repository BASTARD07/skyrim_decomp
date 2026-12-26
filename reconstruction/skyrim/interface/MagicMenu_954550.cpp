// Source exposure: mixed (the pinned image listing; community declarations and helper bodies; CrashLogger PDB names; sibling sources, none opened; the image's run-time type information; the sources of the included headers).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x954550 MagicMenu::Function954550
// Adapted bodies: none
#include "MagicMenu_954550.h"

// Equips the selected spell or shout and refreshes the list; for a shout that is shown as unusable it says why.
void MagicMenu::Function954550(const BGSEquipSlot* a_slot)
{
    const AutoMemContext context(kUiContext);

    ItemList::Item* item = itemList->GetSelectedItem();
    if (item) {
        TESForm* form = item->form;
        if (!item->IsEnabled()) {
            // NOTE: original: the form is not checked here.
            if (form->formType == kShoutFormType) {
                if (g_player3230778->Function6d9250() == 0) {
                    CreateMessage(g_shoutBlockedText20af000.data.s, nullptr, 0, 25, 4, g_okText20abc70.data.s, nullptr);
                } else {
                    ShowNotification(g_shoutRecoveringText20af018.data.s, nullptr, true);
                }
            }
        } else if (((item->Function956d10() >> kBlockedBit) & 1) == 0 && form) {
            if (form->formType == kSpellFormType) {
                g_equipManager31a42f8->Function6dd410(g_player3230778, form, a_slot);
            } else if (form->formType == kShoutFormType) {
                g_equipManager31a42f8->Function6dd510(g_player3230778, form);
            }
            itemList->Update_Impl(g_player3230778);
        }
    }
}
