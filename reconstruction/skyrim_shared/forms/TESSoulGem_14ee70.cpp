// Source exposure: mixed (community declarations; through the included headers, the pinned image listing and its RTTI).
// Code origin: the body has the shape of the matched 0x28ee70 (skyrim_shared/forms/TESSoulGem_28ee70.cpp); the manager and its accessors are those of the included header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14ee70 TESSoulGem::Function14ee70
// CI hash: 0x14ee70 ?Function14ee70@TESSoulGem@@SAPEAVTESForm@@XZ
// Adapted bodies: none
#include "TESSoulGem_14ee70.h"

TESForm* TESSoulGem::Function14ee70()
{
    return BGSDefaultObjectManager::GetSingleton()->GetObject(192);
}
