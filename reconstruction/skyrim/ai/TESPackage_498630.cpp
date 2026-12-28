// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x498630 TESPackage::Function498630
// Adapted bodies: none
#include "TESPackage_498630.h"

#include <cstddef>
#include <new>

void* operator new(std::size_t a_size)
{
    if (g_memoryManager.state != 2) {
        EnsureInit(&g_memoryManager, &g_memoryManager.state);
    }
    return Allocate(&g_memoryManager, static_cast<std::uint32_t>(a_size), 0, 0);
}

// Creates the dialogue package data for the dialogue package kinds and stores a value in it.
void TESPackage::Function498630(float a_value)
{
    if (packageType != 0x0F && packageType != 0x1C) {
        return;
    }

    TESDialoguePackageData* data = static_cast<TESDialoguePackageData*>(packageData);
    if (data == nullptr) {
        data = new TESDialoguePackageData();
        packageData = data;
    }
    data->field08 = a_value;
}
