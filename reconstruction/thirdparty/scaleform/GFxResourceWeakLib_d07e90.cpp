// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations labelled below; through GFxResourceWeakLib_d07e90.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd07e90 GFxResourceWeakLib::Functiond07e90
// GFxResourceWeakLib, GFxResourceWeakLib::Functiond07e90, ResourceLockD07e90, Scope, strongLib, resourceLock: GUESS(low)
// GFxResource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SubD062c0: GUESS(low); call target 0xd062c0, no public name
// Adapted bodies: none
#include "GFxResourceWeakLib_d07e90.h"

// SubD062c0: GUESS(low); call target 0xd062c0, no public name, returns non-null when the resource is found.
void* SubD062c0(void* a_table, GFxResource** a_res);

bool GFxResourceWeakLib::Functiond07e90(GFxResource* a_res)
{
    ResourceLockD07e90::Scope guard(&resourceLock);
    if (strongLib != nullptr && SubD062c0(reinterpret_cast<char*>(strongLib) + 0x18, &a_res) != nullptr) {
        return true;
    }
    return false;
}
