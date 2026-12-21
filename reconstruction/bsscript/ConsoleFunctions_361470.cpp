// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x361470 ConsoleFunctions::PlaceLocationMarker
// Adapted bodies: none
#include "ConsoleFunctions_361470.h"

#include <cstring>

// Reads a position, an optional name and a color index, and places a marker there in the player's cell (an empty
// name passes no name; the color index wraps around the color table). Returns false only when parsing fails.
bool ConsoleFunctions::PlaceLocationMarker(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                           TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                           ScriptLocals* a_locals, double&, std::uint32_t& a_opcodeOffsetPtr)
{
    char          nameBuf[0x200] = {};
    std::uint32_t colorIndex = 0;
    float         posX;
    float         posY;
    float         posZ;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &posX, &posY, &posZ, nameBuf, &colorIndex)) {
        return false;
    }
    TESObjectCELL* const cell = g_player3230778->parentCell;
    if (cell) {
        NiPoint3 pos;
        pos.x = posX;
        pos.y = posY;
        pos.z = posZ;
        if (std::strlen(nameBuf)) {
            cell->Function2c1210(pos, nameBuf, g_colors20cf830[colorIndex % kColorCount]);
        } else {
            cell->Function2c1210(pos, nullptr, g_colors20cf830[colorIndex % kColorCount]);
        }
    }
    return true;
}
