// Near miss: 0.53% | other
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: partial reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x697d10 PlayerCharacter::Function697d10
// Adapted bodies: none
#include "include/697d10/PlayerCharacter_697d10.h"

void PlayerCharacter::Function697d10(bool a_flag)
{
    if (g_headDismemberGuard20b6a18 == 0) {
        void* root = Function2ebce0(this);
        (void)Function2be9b0(parentCell);
        void* damageNode = Function727420(currentProcess, true);
        alignas(8) unsigned char nameBuffer[0x20] = {};
        Functioneb0f90(nameBuffer, g_dismemberedHeadName142099298);
        Function697450(this, damageNode, 0);
        if (g_memoryManagerState369ac98 != 2) {
            Functioncde810(&g_memoryManager369a810, &g_memoryManagerState369ac98);
        }
        void* memory = Functioncde250(&g_memoryManager369a810, 0x128, 0, false);
        void* limb = memory != nullptr ? Functionee1940(memory, 0) : nullptr;
        (void)root;
        (void)limb;
    }
    (void)a_flag;
}
