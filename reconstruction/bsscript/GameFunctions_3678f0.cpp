// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3678f0 GameFunctions::FastTravel
// Adapted bodies: none
#include "GameFunctions_3678f0.h"

// Reads a destination reference and sends the player there: to its interior cell, or else to its world space, with
// its orientation and position. Returns false when the parameter cannot be read.
bool GameFunctions::FastTravel(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                               TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                               std::uint32_t& a_opcodeOffsetPtr)
{
    TESObjectREFR* destination = nullptr;
    if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                a_locals, &destination)) {
        TravelTarget743e50 travel;
        travel.location = destination->data.location;
        travel.angle = destination->data.angle;
        travel.unk40 = true;
        travel.interiorCell = destination->parentCell;
        if (!travel.interiorCell || !travel.interiorCell->IsInteriorCell()) {
            travel.interiorCell = nullptr;
            travel.worldSpace = destination->GetWorldSpace();
        }
        travel.target = destination->CreateRefHandle();
        g_player3230778->Function743e50(&travel);
        return true;
    }
    return false;
}
