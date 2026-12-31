// Source exposure: mixed (the pinned image listing; community declarations, run-time type names and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PackageHolder6e01d0, PackageHolder6e01d0::~PackageHolder6e01d0, SetData, lock, unk08, data, a_data, guard, previous: GUESS(low) STANDIN; the first members of the merged ActorPackage (skyrim_shared/actors/ActorPackage_6e08a0.h), which has no destructor there and keeps SetData private
// Package6e0210: from the included PackageHolder6e0210_6e0210.h, labelled there; BSSpinLock, BSSpinLockGuard: from bscore/BSSpinLockGuard_199fa0.h, labelled there
// Adapted bodies: SetData, from Function6e0f50 (unmapped/support/FreeFunction_6e0f50.cpp, CC0-1.0), with the guard class in place of the lock code
#pragma once

#include <cstddef>
#include <cstdint>

#include "PackageHolder6e0210_6e0210.h"

// Keeps the data of the package that an actor runs.
class PackageHolder6e01d0
{
public:
    // Gives the data back.
    ~PackageHolder6e01d0();  // compared: 0x6e01d0

    // Takes over new data under the lock and deletes the data it had.
    // noinline: own body at 0x6e0f50, compared in the merged FreeFunction_6e0f50.cpp; the destructor calls it out of line
    __declspec(noinline) void SetData(Package6e0210* a_data);  // 0x6e0f50

private:
    BSSpinLock     lock;   // 00
    std::uint64_t  unk08;  // 08
    Package6e0210* data;   // 10
};
static_assert(sizeof(PackageHolder6e01d0) == 0x18, "PackageHolder6e01d0 size");
