// Source exposure: mixed (the pinned image listing and its run-time type information; through FreeFunction_95d7f0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing; the box is filled like in unmapped/support/FreeFunction_95da80.cpp (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x95d310 ShowVisitCreationClub_95d310
// 0x95d7f0 ShowCannotChangeLoadOrder_95d7f0
// CI hash: 0x95d310 ?ShowVisitCreationClub_95d310@@YAXXZ
// CI hash: 0x95d7f0 ?ShowCannotChangeLoadOrder_95d7f0@@YAXXZ
// Adapted bodies: both follow ShowLoadingNetwork_95da80 of unmapped/support/FreeFunction_95da80.cpp (CC0-1.0).
#include "FreeFunction_95d7f0.h"

// Tells where purchased creations are downloaded.
void ShowVisitCreationClub_95d310()
{
    g_messageBox3258210 = new MessageBoxData_5b5470();
    // literal: OBSERVED; length folded. A key of the interface's translation files.
    g_messageBox3258210->bodyText = "$To download and activate Creations later, visit the Creation Club Menu.";
    g_messageBox3258210->buttons.Add("$OK");  // literal: OBSERVED; a key of the translation files
    g_messageBox3258210->unk38 = 0x19;
    g_messageBox3258210->callback = new DLCPurchased::OpenVisitCreationClubCallback();
    g_messageBox3258210->unk48 = 0x0A;
    QueueMessageBox_5b5470(g_messageBox3258210);
}

// Offers the marketplace when the load order cannot be changed without a connection, unless a box is up.
void ShowCannotChangeLoadOrder_95d7f0()
{
    if (!g_messageBox3258218) {
        g_messageBox3258218 = new MessageBoxData_5b5470();
        // literal: OBSERVED; length folded. A key of the interface's translation files.
        g_messageBox3258218->bodyText = "$CreationsUnableToConnectChangeLoadOrder";
        g_messageBox3258218->buttons.Add(g_button20abc90);
        g_messageBox3258218->buttons.Add(g_button20abca8);
        g_messageBox3258218->unk38 = 0x19;
        g_messageBox3258218->callback = new BNetUnavailable::OpenMarketplaceCallback();
        g_messageBox3258218->unk48 = 0x0A;
        QueueMessageBox_5b5470(g_messageBox3258218);
    }
}
