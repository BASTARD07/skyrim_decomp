// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkConstraintProjector_1050f70: STANDIN GUESS(low); bhkConstraintProjector of bshavok/bhkConstraintProjector_1051510.h with the destructor left to the compiler
// bhkConstraintProjector_1050f70::~bhkConstraintProjector_1050f70: CRASHLOGGER_PDB(59818@2026.10.24); bhkConstraintProjector::~bhkConstraintProjector there
// constraints, unk18, lock: GUESS(low); as in bshavok/bhkConstraintProjector_1051510.h
// hkpConstraintListener_1051510, hkOwnedArraybd85e0, hkContainerHeapAllocator, BSSpinLock: from the included headers, labelled there
// Adapted bodies: none
#pragma once

#include "bshavok/bhkConstraintProjector_1051510.h"
#include "bshavok/hkOwnedArraybd85e0.h"

// The merged bhkConstraintProjector only declares its destructor and holds an array that never gives its storage back. An owning
// array there does not compile with the allocator header that the deleting destructor needs, so the class is declared again.
class bhkConstraintProjector_1050f70 : public hkpConstraintListener_1051510
{
public:
    bhkConstraintProjector_1050f70();
    ~bhkConstraintProjector_1050f70() override = default;  // compared: 0x1050f70

    hkOwnedArraybd85e0<hkpConstraintInstance*, hkContainerHeapAllocator> constraints;  // 08
    std::uint64_t                                                        unk18;        // 18
    BSSpinLock*                                                          lock;         // 20
};
static_assert(sizeof(bhkConstraintProjector_1050f70) == sizeof(bhkConstraintProjector), "bhkConstraintProjector_1050f70 size");
