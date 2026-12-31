// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community headers; CrashLogger PDB names; the public Fallout 4 sibling, for one name; the merged headers included or named below, labelled there).
// Code origin: drafted from the pinned image listing; the header names the bodies it adapts.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x626e00 BGSSaveLoadManager::Function626e00
// Adapted bodies: none
#include "BGSSaveLoadManager_626e00.h"

// Carries out what the player chose about the content of a save, once; with nothing chosen it goes on with the save
// that was waiting, or tells the menu that there is none.
void BGSSaveLoadManager::Function626e00()
{
    if (unk2F0) {
        unk2F0 = false;
        if (g_state3223e68 == kStep0) {
            BSTArray<BSFixedString> names;
            for (std::uint32_t i = 0; i < g_loadOrderNames322ffc0.unk18.QSize(); ++i) {
                AddItem(names, g_loadOrderNames322ffc0.unk18[i].unk08);
            }
            if (g_object21a36f8->Functiona69280(names, true)) {
                g_saveLoadManager3223e60->unk2B1 = true;
                Main* const main = g_main3230530;
                main->resetGame = true;
                main->fullReset = true;
            }
            g_loadOrderNames322ffc0.unk18.Clear(true);
        } else if (g_state3223e68 == kStep1) {
            g_saveLoadManager3223e60->unk2B1 = true;
            BSTArray<BSFixedString> names;
            for (std::uint32_t i = 0; i < g_loadOrderNames322ffc0.unk00.QSize(); ++i) {
                AddItem(names, g_loadOrderNames322ffc0.unk00[i].unk08);
            }
            g_saveLoadManager3223e60->LoadNameList627370(names);
            g_installedContentSingleton->Function608820(names);
            g_loadOrderNames322ffc0.unk00.Clear(true);
        } else if (g_state3223e68 == kStep2) {
            g_saveLoadManager3223e60->unk2B1 = true;
            Function57ebe0(g_loadOrderNames322ffc0.unk30);
            g_loadOrderNames322ffc0.unk30.Clear(true);
        } else if (g_state3223e68 == kStep3) {
            BSTArray<BSFixedString> names;
            for (std::uint32_t i = 0; i < g_loadOrderNames322ffc0.unk00.QSize(); ++i) {
                AddItem(names, g_loadOrderNames322ffc0.unk00[i].unk00);
            }
            Function57ebe0(names);
            g_loadOrderNames322ffc0.unk00.Clear(true);
        } else if (g_state3223e68 == kLoadState) {
            g_object21a36f8->Functiona69f30(g_saveLoadManager3223e60->unk2C0);
            Main* const main = g_main3230530;
            main->resetGame = true;
            main->fullReset = true;
            g_saveLoadManager3223e60->unk2B0 = true;
            unk2B1 = true;
        }
    } else if (unk2B1) {
        unk2B2 = true;
        if (pendingSaveEntry) {
            if (!pendingSaveEntry->IsCorrupt()) {
                g_uiSaveLoadManager31e0140->Function990c10(pendingSaveEntry);
            }
        } else {
            g_uiSaveLoadManager31e0140->Function990c20();
        }
        unk2B1 = false;
        unk2B2 = false;
    }
}
