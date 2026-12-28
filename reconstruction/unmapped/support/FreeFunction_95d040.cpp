// Source exposure: mixed (the pinned image listing and its run-time type information; through FreeFunction_95d040.h, community declarations and, through the included bsmain/Main_65b380.h, a sibling body named there).
// Code origin: original reconstruction from the pinned image listing; the box is filled like in unmapped/support/FreeFunction_95da80.cpp (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x95d040 ShowPurchasedContent_95d040
// CI hash: 0x95d040 ?ShowPurchasedContent_95d040@@YAXXZ
// Adapted bodies: WritePrefSettingsTo_95d040 (in the header) follows ReadSettingsFrom of bsmain/Main_65b380.cpp; the box follows ShowLoadingNetwork_95da80 of unmapped/support/FreeFunction_95da80.cpp (CC0-1.0).
#include "FreeFunction_95d040.h"

// Writes the preference settings and thanks for the purchase, unless a box is up.
void ShowPurchasedContent_95d040()
{
    g_unk20bb288 = true;
    WritePrefSettingsTo_95d040(CreateINIPrefSettingCollection(), CreateINIPrefSettingCollection()->GetFileName());
    if (!g_messageBox3258210) {
        g_messageBox3258210 = new MessageBoxData_5b5470();
        // literal: OBSERVED; length folded. A key of the interface's translation files.
        g_messageBox3258210->bodyText = "$Thanks for buying Skyrim Anniversary Edition! Download and activate?";
        // literal: OBSERVED; the image holds this text
        g_messageBox3258210->buttons.Add("$DOWNLOAD");
        g_messageBox3258210->unk38 = 0x19;
        g_messageBox3258210->callback = new DLCPurchased::PurchasedDLCDialogCallback();
        g_messageBox3258210->unk48 = 0x0A;
        QueueMessageBox_5b5470(g_messageBox3258210);
    }
}
