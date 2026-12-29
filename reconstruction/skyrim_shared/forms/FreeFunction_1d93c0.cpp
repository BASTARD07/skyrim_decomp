// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations; sibling game-code names through the included header, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1d93c0 GetOpenCloseForm1d93c0
// CI hash: 0x1d93c0 ?GetOpenCloseForm1d93c0@@YAPEAVBGSOpenCloseForm@@PEAVTESForm@@@Z
// Adapted bodies: none
#include "FreeFunction_1d93c0.h"

// Tells whether forms of a type are taken for something that opens and closes.
inline bool IsOpenCloseKind(std::uint32_t a_formType)
{
    switch (a_formType) {
    case kActivator:
    case kContainer:
    case kDoor:
        return true;
    // guess: the original names the other three kinds of activator to say that they are left out on purpose, although their classes
    // have the part too. The merged BGSOpenCloseForm::SetOpenState (0x1d9eb0) names the same three.
    case kTalkingActivator:
    case kFlora:
    case kFurniture:
        return false;
    default:
        return false;
    }
}

// The part of an activator, a container or a door that opens and closes, or null for any other form.
BGSOpenCloseForm* GetOpenCloseForm1d93c0(TESForm* a_form)
{
    BGSOpenCloseForm* result = nullptr;
    if (a_form) {
        const std::uint32_t type = static_cast<std::uint32_t>(a_form->formType);
        if (IsOpenCloseKind(type)) {
            switch (type) {
            case kActivator:
                result = static_cast<TESObjectACTI*>(a_form);
                break;
            case kContainer:
                result = static_cast<TESObjectCONT*>(a_form);
                break;
            case kDoor:
                result = static_cast<TESObjectDOOR*>(a_form);
                break;
            }
        }
    }
    return result;
}
