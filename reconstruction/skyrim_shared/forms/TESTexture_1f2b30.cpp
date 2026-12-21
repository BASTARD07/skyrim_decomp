// Source exposure: mixed (image RTTI; community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing, using the shared allocation-context guard from reconstruction/bscore/AutoMemContext.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1f2b30 TESTexture::CopyComponent
// Adapted bodies: none known.
#include "TESTexture_1f2b30.h"

// Copies the texture name from another component when it is a TESTexture.
void TESTexture::CopyComponent(BaseFormComponent* source)
{
    AutoMemContext context(kTextureContext);
    if (TESTexture* other = dynamic_cast<TESTexture*>(source)) {
        textureName = other->textureName;
    }
}
