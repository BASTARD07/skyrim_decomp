// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: reconstruction using the condition callback signature.
// 0x332e50 Script::Function332e50
// CI hash: 0x332e50 ?Function332e50@Script@@SA_NPEAVTESObjectREFR@@PEAX1AEAN@Z
// Script::Function332e50: GUESS(low)
// Name override: CrashLogger names this GameFunc::native::IsFlyingMountPatrolQueued. The 2013 map has no corresponding Script callback name.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// value, reason: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_332e50.h"

// Reports whether a flying-mount patrol is queued and logs its reason.
bool Script::Function332e50(TESObjectREFR*, void*, void*, double& a_result)
{
    a_result = 0.0;
    const double value = PlayerCharacter::singleton->Function75dc70() ? 1.0 : 0.0;
    a_result = value;
    if (Script_tls_0x600)
    {
        if (std::fabs(value) > g_double1829418)
        {
            const char* reason;
            if (!(std::fabs(value - 1.0) > g_double1829418))
            {
                reason = g_fmt1839cf8;
            }
            else if (!(std::fabs(value - 2.0) > g_double1829418))
            {
                reason = g_fmt1839d08;
            }
            else
            {
                reason = !(std::fabs(value - 3.0) > g_double1829418) ? g_fmt1839d10 : g_fmt1839d18;
            }
            ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1839d28, reason);
        }
        else
        {
            ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1839d58);
        }
    }
    return true;
}
