// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and declarations; no SDK source was opened, but the starting structure was partly guided by recollection of how the library's own version is built, then checked and corrected against the listing: the overall flow with its optional controller argument, the paged value stack and its helpers, and the names NotifyChanged, GetEnvironment, extensionsState, focusedController and CreateConstStringNode; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd95550 GFxEditTextCharacter::NotifyChanged
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxEditTextCharacter_d95550.h"

// Tells the field's listeners that its text changed; with extensions on, the controller index goes along.
void GFxEditTextCharacter::NotifyChanged()
{
    GASEnvironment* const environment = GetEnvironment();
    std::uint32_t argCount = 1;
    if (environment->stringContext.globalContext->extensionsState == kExtensionsOn && focusedController != kNoController) {
        environment->stack.Push(focusedController);
        ++argCount;
    }
    environment->stack.Push(GASValue(this));
    GASAsBroadcaster::BroadcastMessage(environment, &objectInterface,
        environment->GetStringManager()->CreateConstString(g_onChangedName1a302f8, 9), argCount, environment->stack.TopIndex());
    environment->stack.Drop(argCount);
}
