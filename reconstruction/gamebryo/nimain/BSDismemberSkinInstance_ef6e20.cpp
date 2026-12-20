// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xef6e20 BSDismemberSkinInstance::~BSDismemberSkinInstance
// Adapted bodies: none
#include "BSDismemberSkinInstance_ef6e20.h"

// Release the partition array when present, clear its count and pointer, then destroy the base.
BSDismemberSkinInstance::~BSDismemberSkinInstance()
{
    if (partitions) {
        delete[] partitions;
        partitions = nullptr;
        numPartitions = 0;
    }
}
