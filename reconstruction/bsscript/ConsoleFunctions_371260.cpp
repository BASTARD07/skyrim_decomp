// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x371260 ConsoleFunctions::ToggleGrass
// Adapted bodies: none
#include "ConsoleFunctions_371260.h"

// Hides the grass node when it is shown and shows it when it is hidden, tells the grass manager, removes or
// adds the grass of the loaded grid to match and prints the new state.
bool ConsoleFunctions::ToggleGrass(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*, TESObjectREFR*, Script*,
                                   ScriptLocals*, double&, std::uint32_t&)
{
    GrassManager* const manager = g_grassManager21a05f8;
    NiAVObject* const   node = manager->grassNode;
    if (node) {
        const bool hide = !node->GetAppCulled();
        manager->SetGrassEnabled(!hide);
        node->SetAppCulled(hide);
        if (hide) {
            g_tes32303b8->RemoveGrassForGrid();
        } else {
            g_tes32303b8->AddGrassForGrid();
        }
        g_31dfb70->Function90f1b0(g_format1841510, !hide ? g_string18414f0 : g_string1841500);
    }
    return true;
}
