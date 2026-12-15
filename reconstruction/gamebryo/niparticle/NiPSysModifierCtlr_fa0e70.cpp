// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfa0e70 NiPSysModifierCtlr::GetModifierPointer
// Adapted bodies: none known. The origin check reports NiTPointerList::GetNext as similar to momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_00420000_o2.cpp:46326 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
#include "NiPSysModifierCtlr_fa0e70.h"

// Looks the controlled modifier up by name on the target particle system; null when the target is no particle system or has no such modifier.
void NiPSysModifierCtlr::GetModifierPointer()
{
    NiParticleSystem* system = dynamic_cast<NiParticleSystem*>(target);
    if (system) {
        modifier = system->FindModifier(modifierName);
    } else {
        modifier = nullptr;
    }
}
