// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and declarations; no SDK source was opened, but the starting structure was partly guided by recollection of how the library's own version is built, then checked and corrected against the listing: the overall flow, the three-state tab flag, the member lookup on the prototype, the read-only choice, and the names IsTabEnabled, GetMemberRaw, CreateConstStringNode, IsUndefined, kUnset and GetEnvironment; names as labelled in the header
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
        const GASEnvironment* const environment = GetConstEnvironment();
        const GASStringContext* const context = &environment->stringContext;
        if (prototype->objectInterface.GetMemberRaw(context, context->CreateConstString(g_tabEnabledName1a297b8, 10), &value)) {
            if (!value.IsUndefined()) {
                return value.ToBool(environment);
            }
        }
    }
    return IsTabEnabledUndefined() || IsTabEnabledTrue();
}
