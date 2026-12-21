// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5dc2a0 OwnedController::LoadGame_14055CDE0
// Adapted bodies: none
#include "OwnedController_5dc2a0.h"

// Loads serialized fields and resolves two typed form references from the save buffer.
void OwnedController::LoadGame_14055CDE0(LoadGameBuffer* a_buf)
{
    a_buf->ReadField(&field08);

    {
        std::uint32_t formID = 0u;
        a_buf->ReadFormID(&formID);
        effectShader = dynamic_cast<TESEffectShader*>(LookupFormByID(formID));
    }

    {
        std::uint32_t formID = 0u;
        a_buf->ReadFormID(&formID);
        artObject = dynamic_cast<BGSArtObject*>(LookupFormByID(formID));
    }

    a_buf->ReadField(&field20);
}
