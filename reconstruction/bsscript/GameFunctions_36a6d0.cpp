// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x36a6d0 GameFunctions::DismountActor
// Adapted bodies: none
#include "GameFunctions_36a6d0.h"

// Dismounts the calling actor when it is not itself a mount and it is riding (it carries interaction extra data; a guess).
// In console mode each failure is reported. Returns whether the dismount succeeded (true when it was not tried).
bool GameFunctions::DismountActor(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                  TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                  std::uint32_t& a_opcodeOffsetPtr)
{
    bool dismounted = true;
    Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                            a_locals);
    if (a_thisObj) {
        Actor* const rider = a_thisObj->AsActor();
        if (rider) {
            bool riding = false;
            if (!TestBit(rider->boolFlags, Actor::kIsAMountBit)) {
                ExtraDataList&  list = rider->extraList;
                BSReadLockGuard guard(list.lock);
                riding = list.Function1573e0(kInteraction);
            }
            if (riding) {
                dismounted = rider->Dismount();
            } else if (Script_tls_0x600) {
                g_31dfb70->Function90f1b0(g_format183f338);
            }
        } else if (Script_tls_0x600) {
            g_31dfb70->Function90f1b0(g_format183f358);
        }
    } else if (Script_tls_0x600) {
        g_31dfb70->Function90f1b0(g_format183f378);
    }
    if (Script_tls_0x600 && !dismounted) {
        g_31dfb70->Function90f1b0(g_format183f398);
    }
    return dismounted;
}
