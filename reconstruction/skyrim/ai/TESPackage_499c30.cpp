// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x499c30 TESPackage::Function499c30
// Adapted bodies: none
#include "TESPackage_499c30.h"

// The reference the package targets for the given actor: the reference a specific-reference target
// names, the actor's linked reference, or the actor itself; null for other kinds or with no target.
TESObjectREFR* TESPackage::Function499c30(TESObjectREFR* a_self)
{
    TESObjectREFR* result = nullptr;
    if (packTarg) {
        switch (packTarg->Function4a5b10()) {
        case PackageTarget::kSpecificReference:
            {
                ObjectRefHandlePtr refr(packTarg->Function4a6610());
                result = refr.get();
            }
            break;
        case PackageTarget::kLinkedReference:
            result = a_self->GetLinkedRef(nullptr);
            break;
        case PackageTarget::kSelf:
            result = a_self;
            break;
        }
    }
    return result;
}
