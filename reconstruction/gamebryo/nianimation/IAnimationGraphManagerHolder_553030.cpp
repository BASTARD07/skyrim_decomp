// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x553030 IAnimationGraphManagerHolder::Function553030
// Adapted bodies: none
#include "IAnimationGraphManagerHolder_553030.h"

// Fetches this holder's manager; when one is present it flags the argument
// object and runs the helper with it, otherwise it still flags the object
// with false. The fetched reference is released on return.
bool IAnimationGraphManagerHolder::Function553030(Arg553030* a_arg, bool a_flag)
{
    RefPtr553030 manager;
    GetAnimationGraphManagerImpl(&manager.ptr);
    bool result = false;
    if (manager.ptr) {
        bool flagged = true;
        a_arg->Func06(&flagged);
        HelperBC1100(manager.ptr, a_arg, a_flag);
        result = true;
    } else {
        bool flagged = false;
        a_arg->Func06(&flagged);
    }
    return result;
}
