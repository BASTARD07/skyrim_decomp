// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original; written from the pinned image listing and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1f32b0 TESTexture::GetFormTexturePath
// CI hash: 0x1f32b0 ?GetFormTexturePath@TESTexture@@SAPEBDPEAVTESForm@@PEAX@Z
#include "TESTexture_1f32b0.h"

// Return unk10 of the form cast to BGSMessageIcon; otherwise the looked-up path, or an empty one.
const char* TESTexture::GetFormTexturePath(TESForm* a_form, void* a_arg)
{
    BGSMessageIcon* icon = dynamic_cast<BGSMessageIcon*>(a_form);
    if (!icon) {
        const char* path = LookupTexturePath(a_form, a_arg);
        return path ? path : gEmptyTexturePath;
    }
    return icon->unk10;
}
