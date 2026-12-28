// Source exposure: mixed (the pinned image listing and its run-time type information; through unmapped/support/FreeFunction_95d7f0.h, bsmain/INIPrefSettingCollection_cede70.h and bsmain/Main_65b380.h, community declarations and the public Fallout 4 sibling decompilation, labelled there).
// Code origin: original reconstruction from the pinned image listing, on the declarations of the included headers, which carry their own labels and licence lines.
// SPDX-License-Identifier: CC0-1.0
// DLCPurchased, PurchasedDLCDialogCallback: EXE_RTTI
// ShowPurchasedContent_95d040, WritePrefSettingsTo_95d040, g_unk20bb288, a_collection, a_path: GUESS(low)
// g_messageBox3258210: from unmapped/support/FreeFunction_95d7f0.h, labelled there
// MessageBoxData_5b5470, MessageCallback_5b5470, QueueMessageBox_5b5470, Add, bodyText, buttons, callback, unk38, unk48: from unmapped/support/FreeFunction_5b5470.h, labelled there
// INIPrefSettingCollection, OpenHandle, WriteAllSettings, CloseHandle, subKey, GetFileName, CreateINIPrefSettingCollection: from bsmain/INIPrefSettingCollection_cede70.h and bsmain/Main_65b380.h, labelled there
// strcpy_s: the runtime library function the image imports
#pragma once

#include <cstring>

#include "../../bsmain/INIPrefSettingCollection_cede70.h"
#include "../../bsmain/Main_65b380.h"
#include "FreeFunction_95d7f0.h"

namespace DLCPurchased
{
// Hears of the button in the box that thanks for the purchase.
struct PurchasedDLCDialogCallback : public MessageCallback_5b5470
{
    // Holds nothing of its own to set.
    PurchasedDLCDialogCallback() {}
    ~PurchasedDLCDialogCallback() override;  // callee at 0x95e730
};
}  // namespace DLCPurchased

// Set before the preference file is written.
extern bool g_unk20bb288;  // 0x20bb288

// Names the file of a collection, unless the caller passes the collection's own name, and writes the settings to it.
inline void WritePrefSettingsTo_95d040(INIPrefSettingCollection* a_collection, const char* a_path)
{
    if (a_path) {
        if (a_path != a_collection->subKey) {
            strcpy_s(a_collection->subKey, a_path);
        }
    } else {
        a_collection->subKey[0] = 0;
    }
    if (a_collection->OpenHandle(true)) {
        a_collection->WriteAllSettings();
        a_collection->CloseHandle();
    }
}

// Writes the preference settings and thanks for the purchase, unless a box is up.
void ShowPurchasedContent_95d040();  // compared: 0x95d040
