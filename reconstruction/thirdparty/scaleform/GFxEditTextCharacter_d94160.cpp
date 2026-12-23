// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and declarations; no SDK source was opened, but the starting structure was partly guided by recollection of how the library's own version is built, then checked and corrected against the listing: the create-on-first-use flow, the owner-aware allocation, the weak owner and prototype steps, the collector argument, the unset value and attribute flags, and the names SetMemberRaw, protoName and kActionScriptStat; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd94160 GFxEditTextCharacter::GetScriptObject
// Adapted bodies: none. The inline count helpers follow GFxASCharacter_d35cc0.h of this repository.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxEditTextCharacter_d94160.h"

// Returns the field's script object, making it on first use.
GASObject* GFxEditTextCharacter::GetScriptObject()
{
    if (!scriptObject) {
        TextFieldObject* const object = new (this) TextFieldObject(GetMovieRoot()->GetCollector(), this);
        if (scriptObject) {
            scriptObject->Release();
        }
        scriptObject = object;
    }
    return scriptObject;
}
