// Source exposure: mixed (CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and the CrashLogger layouts; no Scaleform source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd39ce0 GFxASCharacter::GASObjectInterface_Func13
// Adapted bodies: none
#include "GFxASCharacter_d39ce0.h"

// Applies the proto assignment to the character's script object and stores it on the interface.
void GFxASCharacter::GASObjectInterface_Func13(GASStringContext* a_stringContext, GASObject* a_object)
{
    GASObject* scriptObject = GetScriptObject();
    if (scriptObject) {
        scriptObject->AddRef();
        scriptObject->GASObjectInterface_Func13(a_stringContext, a_object);
    }
    if (a_object)
        a_object->AddRef();
    if (__proto__)
        __proto__->Release();
    __proto__ = a_object;
    if (scriptObject)
        scriptObject->Release();
}
