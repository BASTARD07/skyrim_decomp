// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfdd250 MessageHandler::~MessageHandler
// CI hash: 0xfdd250 ??_GMessageHandler@@UEAAPEAXI@Z
// Adapted bodies: none
#include "MessageHandler_fdd250.h"

// Clears global handler pointers if they reference this instance before destroying its entries and base.
MessageHandler::~MessageHandler()
{
    if (gPrimaryMessageHandler == this) {
        gPrimaryMessageHandler = nullptr;
    }
    if (gSecondaryMessageHandler == this) {
        gSecondaryMessageHandler = nullptr;
    }
}
