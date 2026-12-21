// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x371cc0 ConsoleFunctions::CenterOnWorld
// Adapted bodies: none
#include "ConsoleFunctions_371cc0.h"

// Reads a worldspace and cell coordinates and moves the player to that cell, looking it up, then creating or
// loading it. Fails when the parameters cannot be read or the form is not a worldspace.
bool ConsoleFunctions::CenterOnWorld(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                       std::uint32_t& a_opcodeOffsetPtr)
{
    TESWorldSpace* world = nullptr;
    std::int32_t   x = 0;
    std::int32_t   y = 0;
    if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                a_locals, &world, &x, &y) && world &&
        world->formType == FormType::WorldSpace) {
        g_tes32303b8->ClearResourceCaches();
        TESObjectCELL* cell = world->Function1b4b50(static_cast<std::int16_t>(x), static_cast<std::int16_t>(y));
        if (!cell) {
            cell = world->GetOrCreateCell(x, y);
            if (!cell) {
                cell = g_dataHandler219ded8->Function1bab60(0, x, y, world);
            }
        }
        g_tes32303b8->Function1a46a0();
        if (cell) {
            g_player3230778->CenterOnCell_Impl(nullptr, cell);
        }
        return true;
    }
    return false;
}
