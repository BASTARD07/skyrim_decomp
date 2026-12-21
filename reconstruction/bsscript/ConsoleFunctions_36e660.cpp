// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x36e660 ConsoleFunctions::ToggleSky
// Adapted bodies: none
#include "ConsoleFunctions_36e660.h"

// Turns the sky off when it is on. When it is off, turns it on in the mode the interior cell asks for (the full
// sky outside) and tells the game about the cell. In console mode the new state is printed.
bool ConsoleFunctions::ToggleSky(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*, TESObjectREFR*, Script*,
                                 ScriptLocals*, double&, std::uint32_t&)
{
    Sky::Mode newMode;
    if (Sky::GetSingleton()->mode == Sky::Mode::kNone) {
        TESObjectCELL* const cell = g_tes32303b8->interiorCell;
        newMode = Sky::Mode::kFull;
        if (cell) {
            if (!TestBit16(cell->cellFlags, TESObjectCELL::kShowSkyBit)) {
                newMode = Sky::Mode::kInterior;
            } else if (!TestBit16(cell->cellFlags, TESObjectCELL::kUseSkyLightingBit)) {
                newMode = Sky::Mode::kSkyDomeOnly;
            }
        }
        Sky::GetSingleton()->SetMode(newMode);
        g_tes32303b8->Function1a3f40(cell);
    } else {
        newMode = Sky::Mode::kNone;
        Sky::GetSingleton()->SetMode(Sky::Mode::kNone);
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format18405f0, newMode == Sky::Mode::kNone ? g_string17f40fc : g_string17f4100);
    }
    return true;
}
