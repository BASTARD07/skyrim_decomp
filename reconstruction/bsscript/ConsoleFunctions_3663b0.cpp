// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3663b0 ConsoleFunctions::RecvAnimEvent
// Adapted bodies: none
#include "ConsoleFunctions_3663b0.h"

// Reads an event name and a graph name and has the calling reference's animation graph receive the event, printing a
// message when the event is not received or the reference has no graph. Returns whether the parameters could be read.
bool ConsoleFunctions::RecvAnimEvent(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                       std::uint32_t& a_opcodeOffsetPtr)
{
    char       eventName[0x200];
    char       graphName[0x200] = {};
    const bool ok = Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                           a_locals, eventName, graphName);
    if (ok) {
        BSTSmartPointer<BSAnimationGraphManager> manager{};
        if (a_thisObj && a_thisObj->GetAnimationGraphManagerImpl(manager)) {
            if (!Function36d9e0(&manager, eventName, graphName, a_thisObj)) {
                g_31dfb70->Function90f1b0(g_format183ec60);
            }
        } else {
            g_31dfb70->Function90f1b0(g_format183ec98);
        }
    }
    return ok;
}
