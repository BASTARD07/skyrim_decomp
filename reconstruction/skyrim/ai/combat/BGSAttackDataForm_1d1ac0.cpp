// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// 0x1d1ac0 BGSAttackDataForm::CopyComponent
// Adapted bodies: none
#include "BGSAttackDataForm_1d1ac0.h"

// Dynamically casts the source component and copies its ref-counted attack data map pointer.
void BGSAttackDataForm::CopyComponent(BaseFormComponent* rhs)
{
    BGSAttackDataForm* other = dynamic_cast<BGSAttackDataForm*>(rhs);
    if (other) {
        if (other->attackMap) {
            attackMap = other->attackMap.ptr;
        } else {
            attackMap = nullptr;
        }
    }
}
