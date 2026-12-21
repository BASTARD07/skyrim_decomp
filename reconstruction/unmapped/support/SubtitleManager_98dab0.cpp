// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x98dab0 SubtitleManager::CreateHUDSubtitleMessage
// Adapted bodies: none
#include "SubtitleManager_98dab0.h"

// compared: 0x98dab0
HUDSubtitleMessage* SubtitleManager::CreateHUDSubtitleMessage(std::uint32_t kind, const char* subtitleText)
{
    HUDSubtitleMessage* message = nullptr;
    if (g_messageFactory21a05c0 && g_factoryHolder21a05c8) {
        message = CreateFromFactory(g_messageFactory21a05c0, g_factoryHolder21a05c8->typeName);
        if (message) {
            if (subtitleText && *subtitleText) {
                SetMessageText(&message->text, subtitleText, 0);
            }
            message->kind = kind;
        }
    }
    return message;
}
