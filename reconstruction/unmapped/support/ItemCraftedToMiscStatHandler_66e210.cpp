// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x66e210 ItemCraftedToMiscStatHandler::ProcessEvent
// CI hash: 0x66e210 ?ProcessEvent@ItemCraftedToMiscStatHandler@@UEAAIPEBUItemCraftedEvent@@PEAX@Z
// Adapted bodies: none
#include "ItemCraftedToMiscStatHandler_66e210.h"

// Updates miscellaneous crafting statistics for the crafted or enchanted item event.
std::uint32_t ItemCraftedToMiscStatHandler::ProcessEvent(const ItemCraftedEvent* a_event, void* a_source)
{
    (void)a_source;
    CraftedFormBase* item = a_event->item;
    if (item != nullptr) {
        if (a_event->enchanted) {
            IncrementMiscStat(&g_statEnchanted, true);
        } else {
            switch (item->formType) {
                case 0x1Au:
                    if (a_event->improved) {
                        IncrementMiscStat(&g_statArmorImproved, true);
                    } else {
                        IncrementMiscStat(&g_statArmorMade, false);
                    }
                    break;
                case 0x29u:
                    IncrementMiscStat(a_event->improved == 0 ? &g_statWeaponMade : &g_statWeaponImproved, a_event->improved != 0);
                    break;
                case 0x2Eu:
                    IncrementMiscStat(item->IsPoison() ? &g_statPoisons : &g_statPotions, true);
                    break;
                default:
                    break;
            }
        }
        if (a_event->magicItem) {
            IncrementMiscStat(&g_statMagicItems, true);
        }
    }
    return 0;
}
