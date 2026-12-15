// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only; the pool release follows NiPSysData_f14ca0.h in this repository
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xef6ea0 BSDismemberSkinInstance::~BSDismemberSkinInstance
// CI hash: 0xef6ea0 ??_GBSDismemberSkinInstance@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSDismemberSkinInstance_ef6ea0.h"

// The partition table comes from the pool; it is emptied before the base goes.
BSDismemberSkinInstance::~BSDismemberSkinInstance()
{
    if (partitions) {
        ReleaseBlockToPool(partitions);
        partitions = nullptr;
        numPartitions = 0;
    }
}
