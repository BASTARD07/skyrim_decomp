// Source exposure: mixed (community declarations; sibling sources; solved units of this project; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except BSIntrusiveRefCounted::IncRef and BSIntrusiveRefCounted::DecRef, which follow CommonLibSSE-NG; BSTSmartPointer::operator= was drafted before the cited sibling body was read; names are labelled in the header
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_f_o2.cpp:661 (BSTSmartPointer::operator=, BSIntrusiveRefCounted::DecRef)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_d_f4.cpp:36 (BSIntrusiveRefCounted::DecRef)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x930040 GiftMenu::OpenMenu_Impl
// Adapted bodies: BSIntrusiveRefCounted::IncRef and BSIntrusiveRefCounted::DecRef follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSIntrusiveRefCounted.h (MIT); BSTSmartPointer::operator= has the shape of momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_f_o2.cpp:661 (CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "GiftMenu_930040.h"

// Records who gives, who receives and what may be shown, then asks for the menu. While an earlier
// request still holds its callback, the new callback is told that nothing was transferred.
void GiftMenu::OpenMenu_Impl(Actor* a_gifter, Actor* a_receiver, BSTSmartPointer<IGiftMenuScriptCallback>* a_callbackFn,
    BGSListForm* a_filterList, bool a_showStolenItems, bool)
{
    // NOTE: original does not read a_useFavorPoints.
    if (!g_callbackFn3256690) {
        g_callbackFn3256690 = a_callbackFn->get();
        g_gifterHandle3256688 = a_gifter->GetActorHandle();
        g_receiverHandle325668c = a_receiver->GetActorHandle();
        g_filterList32565b8 = a_filterList;
        g_showStolenItems32565c0 = a_showStolenItems;
        g_flag20bac10 = false;
        g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->giftMenu, UI_MESSAGE_TYPE::kShow, nullptr);
    } else if (a_callbackFn->get()) {
        a_callbackFn->get()->Run(0);
    }
}
