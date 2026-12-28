// Source exposure: mixed (community headers; CrashLogger PDB names, none taken; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x42d600 BSResource::PooledEntryDBBase<Traits42ded0>::ProcessStatus
// CI hash: 0x42d600 ?ProcessStatus@?$PooledEntryDBBase@UTraits42ded0@@@BSResource@@QEAAXPEAV?$Entry@UTraits42ded0@@@2@@Z
// 0x42d8f0 BSResource::PooledEntryDBBase<Traits42e280>::ProcessStatus
// CI hash: 0x42d8f0 ?ProcessStatus@?$PooledEntryDBBase@UTraits42e280@@@BSResource@@QEAAXPEAV?$Entry@UTraits42e280@@@2@@Z
// 0x508550 BSResource::PooledEntryDBBase<Traits508cc0>::ProcessStatus
// CI hash: 0x508550 ?ProcessStatus@?$PooledEntryDBBase@UTraits508cc0@@@BSResource@@QEAAXPEAV?$Entry@UTraits508cc0@@@2@@Z
// 0x508860 BSResource::PooledEntryDBBase<Traits509070>::ProcessStatus
// CI hash: 0x508860 ?ProcessStatus@?$PooledEntryDBBase@UTraits509070@@@BSResource@@QEAAXPEAV?$Entry@UTraits509070@@@2@@Z
// 0x514060 BSResource::PooledEntryDBBase<Traits5144f0>::ProcessStatus
// CI hash: 0x514060 ?ProcessStatus@?$PooledEntryDBBase@UTraits5144f0@@@BSResource@@QEAAXPEAV?$Entry@UTraits5144f0@@@2@@Z
// Adapted bodies: LoadArgsPool::Free from this project's unmapped/support/FreeFunction_245d60.cpp (CC0-1.0).
#include "EntryDBBase_42d600.h"

template void BSResource::PooledEntryDBBase<Traits42ded0>::ProcessStatus(BSResource::Entry<Traits42ded0>*);
template void BSResource::PooledEntryDBBase<Traits42e280>::ProcessStatus(BSResource::Entry<Traits42e280>*);
template void BSResource::PooledEntryDBBase<Traits508cc0>::ProcessStatus(BSResource::Entry<Traits508cc0>*);
template void BSResource::PooledEntryDBBase<Traits509070>::ProcessStatus(BSResource::Entry<Traits509070>*);
template void BSResource::PooledEntryDBBase<Traits5144f0>::ProcessStatus(BSResource::Entry<Traits5144f0>*);
