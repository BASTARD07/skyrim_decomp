// Source exposure: mixed (the pinned image listing; through bssystem/PooledEntryDBBase_152b50.h, community headers and CrashLogger PDB names, none taken).
// Code origin: LoadArgsPool::Free is adapted, see Adapted bodies; the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x152b50 BSResource::PooledEntryDBBase<Traits152e60>::ProcessStatus
// CI hash: 0x152b50 ?ProcessStatus@?$PooledEntryDBBase@UTraits152e60@@@BSResource@@QEAAXPEAV?$Entry@UTraits152e60@@@2@@Z
// 0x546ee0 BSResource::PooledEntryDBBase<Traits5471e0>::ProcessStatus
// CI hash: 0x546ee0 ?ProcessStatus@?$PooledEntryDBBase@UTraits5471e0@@@BSResource@@QEAAXPEAV?$Entry@UTraits5471e0@@@2@@Z
// Adapted bodies: LoadArgsPool::Free from this project's unmapped/support/FreeFunction_245d60.cpp (CC0-1.0).
#include "PooledEntryDBBase_152b50.h"

template void BSResource::PooledEntryDBBase<Traits152e60>::ProcessStatus(BSResource::Entry<Traits152e60>*);
template void BSResource::PooledEntryDBBase<Traits5471e0>::ProcessStatus(BSResource::Entry<Traits5471e0>*);
