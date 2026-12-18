// Source exposure: binary-analysis (pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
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
