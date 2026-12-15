// Source exposure: mixed (community declarations: CommonLibSSE-NG and the Address Library database; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x953450 MagicMenu::OnSetEquipHand
// CI hash: 0x953450 ?OnSetEquipHand@MagicMenu@@SAXAEBVFxDelegateArgs@@@Z
// Adapted bodies: none
#include "MagicMenu_953450.h"

// Pick the equip slot named by the first numeric argument when the menu flag is set, else pass no slot.
void MagicMenu::OnSetEquipHand(const FxDelegateArgs& callArgs)
{
    MagicMenu* const menu = static_cast<MagicMenu*>(callArgs._handler);
    if (menu->unk60 && callArgs._numArgs > 0 && callArgs._args[0].IsNumber()) {
        const double handPick = callArgs._args[0].GetNumber();
        if (handPick == kRightHandPick) {
            menu->ApplyEquipHand(BGSDefaultObjectManager::GetRightHandEquip());
        } else if (handPick == kLeftHandPick) {
            menu->ApplyEquipHand(BGSDefaultObjectManager::GetLeftHandEquip());
        }
    } else {
        menu->ApplyEquipHand(nullptr);
    }
}
