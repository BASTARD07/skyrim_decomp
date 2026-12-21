// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xadd100 hkbCharacterStringData::FinishLoadedObject
// Adapted bodies: none
#include "hkbCharacterStringData_add100.h"

// Finishes a serialized hkbCharacterStringData instance in place when the pointer is non-null.
void hkbCharacterStringData::FinishLoadedObject(void* a_ptr, std::int32_t a_finishing)
{
    if (a_ptr) {
        hkFinishLoadedObjectFlag flag;
        flag.m_finishing = a_finishing;
        ::new (a_ptr) hkbCharacterStringData(flag);
    }
}
