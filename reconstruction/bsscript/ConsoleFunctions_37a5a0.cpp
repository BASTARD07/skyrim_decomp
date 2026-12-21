// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x37a5a0 ConsoleFunctions::SaveHavokSnapshot
// Adapted bodies: none
#include "ConsoleFunctions_37a5a0.h"

// The size of the path buffer.
constexpr std::size_t kPathSize = 260;

// Reads a file path and a text-format flag, then writes the physics world of the player's cell to that file, in
// binary unless the flag is set. Prints a message when the parameters cannot be read, the cell has no physics world,
// or the save fails, and returns whether the save succeeded.
bool ConsoleFunctions::SaveHavokSnapshot(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                         TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                         std::uint32_t& a_opcodeOffsetPtr)
{
    char path[kPathSize];
    path[0] = 0;
    int textFormat = 1;
    if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                a_locals, path, &textFormat)) {
        TESObjectCELL* const cell = g_player3230778->parentCell;
        if (cell) {
            bhkWorld* const physicsWorld = cell->GetbhkWorld();
            if (physicsWorld) {
                ahkpWorld* const world = physicsWorld->GetWorld2();
                if (world) {
                    HavokFileStreambufWriter writer(path);
                    const bool saved = hkpHavokSnapshot::Functionb97e50(world, &writer, textFormat == 0, nullptr, false);
                    if (!saved) {
                        g_31dfb70->Function90f1b0(g_format1842440);
                    }
                    return saved;
                }
            }
        }
        g_31dfb70->Function90f1b0(g_format1842480);
        return false;
    }
    g_31dfb70->Function90f1b0(g_format1842338);
    return false;
}
