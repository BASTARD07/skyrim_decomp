// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the public Fallout 4 sibling decompilation, read after drafting; the pinned image listing; the sources of the included headers).
// Code origin: drafted from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x92ed20 GiftMenu::ProcessMessage
// Adapted bodies: none here; see the header
#include "GiftMenu_92ed20.h"

// Builds the list and the card when the menu opens, takes them down and tells the script when it closes, zooms the
// item model, keeps the list in step with the giver's belongings and follows spoken commands.
UI_MESSAGE_RESULTS GiftMenu::ProcessMessage(UIMessage& a_message)
{
    AutoMemContext     context(kMenuMemoryContext);
    UI_MESSAGE_RESULTS result = UI_MESSAGE_RESULTS::kHandled;
    switch (a_message.type) {
    case UI_MESSAGE_TYPE::kShow:
        {
            g_inventory3DManager32309f8->Begin3D(1);

            GFxValue listRoot;
            uiMovie->Invoke(g_methodName196f570, &listRoot, nullptr, 0);
            itemList = new ItemList(uiMovie, listRoot);
            itemCard = new ItemCard(uiMovie);

            FxResponseArgs<2> args;
            const bool playerGives = g_gifterHandle3256688 == g_playerHandle3230774;
            args.Add(playerGives);
            args.Add(g_flag20bac10);
            FxDelegate::Invoke(uiMovie.object, g_methodName1975590, args);
            Function930100();
            Function930390();
            UpdatePlayerInfo();
            if (pcControlsReady) {
                root.Invoke(g_methodName1971b58, nullptr, nullptr, 0);
            }
        }
        break;
    case UI_MESSAGE_TYPE::kHide:
        g_inventory3DManager32309f8->Function93dba0();
        delete itemList;
        delete itemCard;
        if (g_callbackFn3256690) {
            g_callbackFn3256690->Run(totalValueTransferred);
            g_callbackFn3256690.Reset();
        }
        break;
    case UI_MESSAGE_TYPE::kUserEvent:
        {
            const BSUIMessageData* data = static_cast<BSUIMessageData*>(a_message.data);
            if (data) {
                // Besides its own button, the cancel button ends the near view.
                if (data->fixedStr.value == g_userEvents32048d0->itemZoom.value ||
                    (data->fixedStr.value == g_userEvents32048d0->cancel.value && g_inventory3DManager32309f8->zoomDistance == 0.0f && g_inventory3DManager32309f8->zoomProgress == 1.0f)) {
                    if (g_inventory3DManager32309f8->ToggleItemZoom()) {
                        FxResponseArgs<0> args;
                        FxDelegate::Invoke(uiMovie.object, g_methodName196f5a8, args);
                    }
                }
            }
        }
        break;
    case UI_MESSAGE_TYPE::kInventoryUpdate:
        {
            const InventoryUpdateData* data = static_cast<InventoryUpdateData*>(a_message.data);
            if (data && data->inventoryRef == g_gifterHandle3256688) {
                TESBoundObject* object = data->updateObj;
                if (object) {
                    if (changedObjects.Find(object) == changedObjects.kNotFound) {
                        changedObjects.Insert(object);
                    }
                } else {
                    Function930390();
                    UpdatePlayerInfo();
                }
            }
        }
        break;
    case UI_MESSAGE_TYPE::kUpdateController:
        {
            const KinectUserEventData* data = static_cast<KinectUserEventData*>(a_message.data);
            if (data) {
                const double command = Function942450(&data->unk10);
                bool         handled = true;
                if (command != kUnknownCommand) {
                    handled = Function942370(&root, command - kFirstMenuCommand);
                } else if (data->unk10.value == g_interfaceStrings21a05c8->closingAllMenus.value) {
                    g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->giftMenu, UI_MESSAGE_TYPE::kHide, nullptr);
                } else if (data->unk10.value == g_firstSortCommand3256670.value) {
                    unk74 = unk74 == SortOrder::kFirstRising ? SortOrder::kFirstFalling : SortOrder::kFirstRising;
                    Function930390();
                } else if (data->unk10.value == g_secondSortCommand3256678.value) {
                    unk74 = unk74 == SortOrder::kSecondFalling ? SortOrder::kSecondRising : SortOrder::kSecondFalling;
                    Function930390();
                } else if (data->unk10.value == g_thirdSortCommand3256680.value) {
                    unk74 = unk74 == SortOrder::kThirdFalling ? SortOrder::kThirdRising : SortOrder::kThirdFalling;
                    Function930390();
                }
                SendUIMessage::SendKinectState(data->unk18, handled);
            }
        }
        break;
    default:
        if (g_inventory3DManager32309f8->zoomDistance == 0.0f) {
            result = IMenu::ProcessMessage(a_message);
        }
        break;
    }
    return result;
}
