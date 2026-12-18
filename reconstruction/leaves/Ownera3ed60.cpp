// Source exposure: binary-analysis (pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// 0xa3ed60 Ownera3ed60::Functiona3ed60
#include "Ownera3ed60.h"
TESForm* Ownera3ed60::Functiona3ed60(void*, void*, TESObjectCELL* a_cell)
{
    TESForm* result = nullptr;
    TESForm* owner = a_cell->GetOwner();
    if (owner)
    {
        result = owner->formType == 0x0B ? owner : nullptr;
    }
    return result;
}
