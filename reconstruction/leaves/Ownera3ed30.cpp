// Source exposure: binary-analysis (pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xa3ed30 Ownera3ed30::Functiona3ed30
#include "Ownera3ed30.h"
TESForm* Ownera3ed30::Functiona3ed30(void*, void*, TESObjectCELL* a_cell)
{
    TESForm* result = nullptr;
    TESForm* owner = a_cell->GetOwner();
    if (owner)
    {
        result = owner->formType == 0x2B ? owner : nullptr;
    }
    return result;
}
