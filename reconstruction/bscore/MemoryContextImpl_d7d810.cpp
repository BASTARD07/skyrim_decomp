// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the contributor-owned pack).
// Code origin: original; the listing, the CrashLogger layouts and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd7d810 MemoryContextImpl::~MemoryContextImpl
// CI hash: 0xd7d810 ??_GMemoryContextImpl@@UEAAPEAXI@Z
// Adapted bodies: none
#include "MemoryContextImpl_d7d810.h"

// The heap stops reporting to this context's limit handler before the handler goes away.
MemoryContextImpl::~MemoryContextImpl()
{
    heap->SetLimitHandler(nullptr);
}
