// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x371b90 ConsoleFunctions::CenterOnExterior
// Adapted bodies: none
#include "ConsoleFunctions_371b90.h"

// Reads cell coordinates and moves the player to that cell of the current worldspace (or of the first worldspace
// when there is none), looking the cell up, then creating or loading it. Fails when the parameters cannot be read
// or there is no worldspace.
bool ConsoleFunctions::CenterOnExterior(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                       std::uint32_t& a_opcodeOffsetPtr)
{
    std::int32_t x = 0;
    std::int32_t y = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &x, &y)) {
        return false;
    }
    TESWorldSpace* world = g_tes32303b8->Function1a2610();
    if (!world) {
        world = static_cast<TESWorldSpace*>(g_dataHandler219ded8->GetFormAt(FormType::WorldSpace, 0));
        if (!world) {
            return false;
        }
    }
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
