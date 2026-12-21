// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33d070 ConditionFunctions::GetPathingTargetOffset
// Adapted bodies: none
#include "ConditionFunctions_33d070.h"

// Sets the result to the calling actor's pathing target offset along the axis given as the letter X, Y or Z.
// A missing reference, a non-actor, an actor in a nonzero state or a bad axis prints a message instead;
// in console mode the axis and the result are printed.
bool ConditionFunctions::GetPathingTargetOffset(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    const int axis = static_cast<int>(reinterpret_cast<std::intptr_t>(a_param1));
    if (a_thisObj) {
        Character* const actor = a_thisObj->AsCharacter();
        if (actor) {
            AIProcess* const process = actor->currentProcess;
            if (actor->Function6af250() == 0) {
                const NiPoint3* const offset = process->Function702ff0();
                switch (axis) {
                case 0x58:
                    a_result = offset->x;
                    break;
                case 0x59:
                    a_result = offset->y;
                    break;
                case 0x5A:
                    a_result = offset->z;
                    break;
                default:
                    ConsoleLog::GetSingleton()->Function90f1b0(g_format1838f88);
                    a_result = 0.0;
                    break;
                }
                if (Script_tls_0x600) {
                    ConsoleLog::GetSingleton()->Function90f1b0(g_format1838fb0, axis, a_result);
                }
            } else {
                ConsoleLog::GetSingleton()->Function90f1b0(g_format1838fd0);
            }
        } else {
            ConsoleLog::GetSingleton()->Function90f1b0(g_format1839000);
        }
    } else {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1839030);
    }
    return true;
}
