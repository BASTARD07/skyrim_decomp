// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header; no SDK source was opened, but whether recollection of the library's own version influenced the structure or names was not established
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd907d0 GFxEditTextCharacter::Functiond907d0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "GFxEditTextCharacter_d907d0.h"

// Creates an empty script object on the heap of the environment's global context.
GASObject* GFxEditTextCharacter::Functiond907d0(GASEnvironment* env)
{
    return new (env->stringContext.globalContext->heap) TextFieldObject(env);
}
