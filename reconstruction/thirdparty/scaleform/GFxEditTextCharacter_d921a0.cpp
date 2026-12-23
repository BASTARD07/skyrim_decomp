// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header; no SDK source was opened, though the log access (GetLog, LogError, LogRef), the font handle's type and bind-index split and the reading of the font resource type follow general familiarity with the library
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd921a0 GFxEditTextCharacter::GetFontResource
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxEditTextCharacter_d921a0.h"

// Looks up the font resource of the text field and logs an error when it is missing or not a font.
GFxResource* GFxEditTextCharacter::GetFontResource()
{
    if (textDef->GetFontId() == 0) {
        return nullptr;
    }

    ResourceHandle font = binding->GetResource(textDef->fontHandle);
    if (!font.resource) {
        if (GFxLog* source = GetLog()) {
            LogRef log(source);
            log->sink.LogError(g_missingFontFormat1a301a0,
                textDef->GetFontId(), GetId(), textDef->defaultText.ToCStr());
        }
        return nullptr;
    }
    if ((font.resource->GetResourceTypeCode() & GFxResource::kTypeMask) != GFxResource::kTypeFont) {
        if (GFxLog* source = GetLog()) {
            LogRef log(source);
            log->sink.LogError(g_wrongFontTypeFormat1a30200,
                textDef->GetFontId(), GetId(), textDef->defaultText.ToCStr());
        }
        return nullptr;
    }
    return font.resource;
}
