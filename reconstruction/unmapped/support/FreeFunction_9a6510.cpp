// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names, some through bsscaleform/GFxValue.h).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// 0x9a6510 Function9a6510
// CI hash: 0x9a6510 ?Function9a6510@@YAXAEBVFxDelegateArgs@@@Z
#include "FreeFunction_9a6510.h"

// Sets the member "disabled" of the six values that the movie passes, by the guess in the header its menu entries; the seventh argument is a flag of the movie.
void Function9a6510(const FxDelegateArgs& a_params)
{
    GFxValue   firstEntry(a_params[0]);
    GFxValue   secondEntry(a_params[1]);
    GFxValue   thirdEntry(a_params[2]);
    GFxValue   fourthEntry(a_params[3]);
    GFxValue   fifthEntry(a_params[4]);
    GFxValue   sixthEntry(a_params[5]);
    const bool flag = a_params[6].boolean;

    {
        GFxValue disabled;
        SetBoolean(disabled, !g_saveLoadManager3223e60->Function6231f0(!flag));
        secondEntry.SetMember(g_string1842808, disabled);
        firstEntry.SetMember(g_string1842808, disabled);
    }
    {
        GFxValue disabled;
        SetBoolean(disabled, !g_saveLoadManager3223e60->Function623310() || g_saveLoadManager3223e60->Function624780());
        thirdEntry.SetMember(g_string1842808, disabled);
    }
    {
        GFxValue disabled;
        SetBoolean(disabled, !flag && BSWin32SaveDataSystemUtility::GetSingleton()->unk210 != 0);
        fourthEntry.SetMember(g_string1842808, disabled);
        fifthEntry.SetMember(g_string1842808, disabled);
        sixthEntry.SetMember(g_string1842808, disabled);
    }
}
