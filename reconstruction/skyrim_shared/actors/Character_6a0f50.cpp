// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6a0f50 Character::Function6a0f50
// 0x679330 Character::Function679330
// CI hash: 0x6a0f50 ?Function6a0f50@Character@@QEBAIXZ
// CI hash: 0x679330 ?Function679330@Character@@QEBA_NI@Z
// Adapted bodies: none.
#include "Character_6a0f50.h"

// Reports how the furniture that the process names is used: 1 to sit, 2 to sleep, 4 for the third kind, 0 for none.
std::uint32_t Character::Function6a0f50() const
{
    std::uint32_t result = 0;
    if (currentProcess) {
        ObjectRefHandle    handle;
        const RefPtr17ed00 reference(currentProcess->Function725300(handle));
        if (reference) {
            const TESFurniture* const furniture = reinterpret_cast<const TESFurniture*>(reference->data.objectReference);
            if (furniture->CanSit()) {
                result = 1;
            } else if (furniture->CanSleep()) {
                result = 2;
            } else if (furniture->HasSit28()) {
                result = 4;
            }
        }
    }
    return result;
}

// True when the actor has finished sitting down or lying down and Function6a0f50 returns a_kind.
bool Character::Function679330(std::uint32_t a_kind) const
{
    bool result = false;
    if (CompareState(GetSitSleepState(), kNormal) != 0 && !Function6a1120()) {
        if (Function6a0f50() == a_kind) {
            result = true;
        }
    }
    return result;
}
