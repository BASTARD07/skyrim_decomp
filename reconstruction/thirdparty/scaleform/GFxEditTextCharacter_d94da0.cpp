// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and declarations; no SDK source was opened, though some guessed names and shapes follow general familiarity with the library; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd94da0 GFxEditTextCharacter::IsTabEnabled
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxEditTextCharacter_d94da0.h"

// Whether the field takes part in tab order: visible, editable, and not switched off by its own flag or by its prototype.
bool GFxEditTextCharacter::IsTabEnabled() const
{
    if (!IsVisible() || IsReadOnly()) {
        return false;
    }
    GASObject* const prototype = proto;
    if (IsTabEnabledUndefined() && prototype) {
        GASValue value;
        const GASEnvironment* const environment = GetEnvironment();
        const GASStringContext* const context = &environment->stringContext;
        if (prototype->objectInterface.GetMemberRaw(context, context->CreateConstString(g_tabEnabledName1a297b8, 10), &value)) {
            if (!value.IsUndefined()) {
                return value.ToBool(environment);
            }
        }
    }
    return IsTabEnabledUndefined() || IsTabEnabledTrue();
}
