// Source exposure: mixed (community declarations, CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1924c0 INISettingCollection::ReadAllSettings
// Adapted bodies: none
#include "INISettingCollection_1924c0.h"

#include "../bscore/AutoMemContext.h"

// Reads every registered setting from the open INI handle under memory context 0x66.
bool INISettingCollection::ReadAllSettings()
{
    AutoMemContext memContext(0x66);
    bool result = (handle != nullptr);
    if (handle) {
        SettingListNode* node = &settings;
        while (node) {
            if (node->item) {
                result &= ReadSetting(node->item);
            }
            node = node->next;
        }
    }
    return result;
}
