// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x962550 MessageBoxMenu::~MessageBoxMenu
// CI hash: 0x962550 ??1MessageBoxMenu@@UEAA@XZ
// Adapted bodies: none
#include "IMenu_962550.h"

// Deletes every queued message, clears the queue and ceases to be the current message box.
MessageBoxMenu::~MessageBoxMenu()
{
    if (g_queuedMessages3258408._size != 0) {
        std::uintptr_t current = reinterpret_cast<std::uintptr_t>(g_queuedMessages3258408._data);
        std::uintptr_t end = current + g_queuedMessages3258408._size * sizeof(QueuedMessageData*);
        while (current != end) {
            QueuedMessageData** slot = reinterpret_cast<QueuedMessageData**>(current);
            if (*slot) {
                delete *slot;
            }
            current += sizeof(QueuedMessageData*);
        }
    }
    g_queuedMessages3258408.Clear();
    g_messageBoxMenu32583f8 = nullptr;
}
