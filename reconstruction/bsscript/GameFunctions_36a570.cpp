// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x36a570 GameFunctions::MountActor
// Adapted bodies: none
#include "GameFunctions_36a570.h"

// Reads a target reference and, when the calling reference and the target are two different actors and the target
// is a mount, mounts the caller on it. The parse result is not checked. In console mode each failure is reported.
// Returns whether the mount succeeded (true when it was not tried).
bool GameFunctions::MountActor(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                       TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                       std::uint32_t& a_opcodeOffsetPtr)
{
    bool           mounted = true;
    TESObjectREFR* target = nullptr;
    Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                            a_locals, &target);
    if (a_thisObj && target && a_thisObj != target) {
        Actor* const rider = a_thisObj->AsActor();
        Actor* const mount = target->AsActor();
        if (rider && mount) {
            if (TestBit(mount->boolFlags, Actor::kIsAMountBit)) {
                mounted = rider->Function6abe40(mount);
            } else if (Script_tls_0x600) {
                g_31dfb70->Function90f1b0(g_format183f2d8);
            }
        } else if (Script_tls_0x600) {
            g_31dfb70->Function90f1b0(g_format183f300);
        }
    } else if (Script_tls_0x600) {
        g_31dfb70->Function90f1b0(g_format183f300);
    }
    if (Script_tls_0x600 && !mounted) {
        g_31dfb70->Function90f1b0(g_format183f320);
    }
    return mounted;
}
