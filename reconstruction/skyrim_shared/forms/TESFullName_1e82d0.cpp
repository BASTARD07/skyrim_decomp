// Source exposure: mixed (image RTTI; community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing, using the shared allocation-context guard from reconstruction/bscore/AutoMemContext.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1e82d0 TESFullName::CopyComponent
// Adapted bodies: none known.
#include "TESFullName_1e82d0.h"

// Copies the display name from another component when it is a TESFullName.
void TESFullName::CopyComponent(BaseFormComponent* source)
{
    AutoMemContext context(kFullNameContext);
    if (TESFullName* other = dynamic_cast<TESFullName*>(source)) {
        fullName = other->fullName;
    }
}
