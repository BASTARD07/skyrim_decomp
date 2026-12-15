// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7b8f10 DialoguePackage::~DialoguePackage
// CI hash: 0x7b8f10 ??1DialoguePackage@@UEAA@XZ
// Adapted bodies: none
#include "TESPackage_7b8f10.h"

// The player must not keep pointing at a conversation package that is going away.
DialoguePackage::~DialoguePackage()
{
    if (this == g_player3230778->closestConversation) {
        g_player3230778->closestConversation = nullptr;
    }
    if (this == g_player3230778->aiConversationRunning) {
        g_player3230778->aiConversationRunning = nullptr;
    }
    unk0E8.handle = 0;
    unk0EC.handle = 0;
}
