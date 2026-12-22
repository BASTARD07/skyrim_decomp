// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x686fa0 Actor::Function686fa0
// CI hash: 0x686fa0 ?Function686fa0@Actor@@QEAAXPEAX00@Z
// Adapted bodies: none
#include "Actor_686fa0.h"

void Actor::Function686fa0(void* a_arg1, void* a_arg2, void* a_arg3)
{
    extraList.Function169a90();
    Function6845f0(a_arg1, GetHeading(false), 0.0f, a_arg2, a_arg3, true, false, false);
    if (extraList.Function164c50() && mover && Function6e9a80(mover)) {
        TESObjectCELL* cell = parentCell;
        Function303ba0(Function2f3e00(), cell, &location.z, location.y);
    }
}
