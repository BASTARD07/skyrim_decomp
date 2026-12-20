// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x269340 TESAmmo::HandleRemoveItemFromContainer
// Adapted bodies: none
#include "TESAmmo_269340.h"

// RVA 0x269340, 121 bytes: when the bound object carries a qualifying flag word, the
// container's item data is touched under its write lock.
void TESAmmo::HandleRemoveItemFromContainer(TESObjectREFR* a_container)
{
    if (unk110 && (unk110->unk80 & 0x7F0000) == 0x400000) {
        if (static_cast<std::uint8_t>(unk110->unk80 >> 6) & 1) {
            ContainerData70& data = a_container->unk70;
            BSWriteLockGuard lock(data.lock);
            data.SomeMethod(0x98);
        }
    }
}
