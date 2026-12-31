// Source exposure: mixed (the pinned image listing; community declarations, run-time type names and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6e01d0 PackageHolder6e01d0::~PackageHolder6e01d0
// CI hash: 0x6e01d0 ??1PackageHolder6e01d0@@QEAA@XZ
// Adapted bodies: SetData, from Function6e0f50 (unmapped/support/FreeFunction_6e0f50.cpp, CC0-1.0), with the guard class in place of the lock code
#include "PackageHolder6e01d0_6e01d0.h"

// Takes over new data under the lock and deletes the data it had. The destructor below calls it; it is here because the
// compiler of the game knew this body when it compiled the destructor.
void PackageHolder6e01d0::SetData(Package6e0210* a_data)
{
    BSSpinLockGuard guard(lock);
    Package6e0210* const previous = data;
    if (a_data != previous) {
        data = a_data;
        delete previous;
    }
}

// Gives the data back; whatever is still attached after that is told to go as well.
PackageHolder6e01d0::~PackageHolder6e01d0()
{
    SetData(nullptr);
    if (data) {
        data->Unk04();
    }
}
