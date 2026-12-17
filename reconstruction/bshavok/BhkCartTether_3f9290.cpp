// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3f9290 BhkCartTether::`scalar deleting destructor'
// CI hash: 0x3f9290 ??_GBhkCartTether@@UEAAPEAXI@Z
#include "BhkCartTether_3f9290.h"

BhkCartTether::~BhkCartTether()
{
    {
        MemoryContextScope context(0x32);
        if (unk10) {
            unk10->Function104ca70(true, true);
        }
    }
}
