// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; unmapped/support/PackageTarget_4a64c0.h, unmapped/support/PackageLocation_4a4c30.h, skyrim_shared/refs/BSHandleRefObject.h and unmapped/support/TESPackage_499cf0.h, labelled there).
// Code origin: the body of InitItem is adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: PackageTarget::InitItem, from src/f4staging/f4blk_140720000_9_o2.cpp (0x140729a00) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_9_o2.cpp:1175
// ReferenceHandle4a5ec0, a_ref: GUESS(low)
// EnterRefHandle, a_ref: GUESS(low)
// PackageTarget, PTT_REFERENCE, PTT_OBJECT, PTT_LINKEDREF, PTT_INTERRUPT_DATA, GetRefHandle, CreateRefHandle17e640, targType, target, handle, objType, object: from unmapped/support/PackageTarget_4a64c0.h, labelled there
// TESForm, AddCompileIndex, GetFile, GetFormType, FormType, HasEditorID, LookupByID, TESObjectREFR, ObjectRefHandle: from unmapped/support/PackageLocation_4a4c30.h, labelled there
// BSHandleRefObject, refCount, kRefCountMask: from skyrim_shared/refs/BSHandleRefObject.h, labelled there
// TESPackage, GetInterruptOverrideType: from unmapped/support/TESPackage_499cf0.h, labelled there
#pragma once

#include "PackageTarget_4a64c0.h"
#include "TESPackage_499cf0.h"

// Sees to it that the table of handles has an entry for the reference; the handle itself is not needed. A reference that
// nobody holds gets no entry.
inline void EnterRefHandle(TESObjectREFR* a_ref)
{
    if (a_ref->refCount & BSHandleRefObject::kRefCountMask) {
        ObjectRefHandle handle;
        // NOTE: original does not use the result of this call.
        CreateRefHandle17e640(handle, a_ref);
    }
}
