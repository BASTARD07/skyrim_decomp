// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling symbol map; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DialoguePackage, DialoguePackage::IsPackageOwner: CRASHLOGGER_PDB(59818@2026.10.24)
// DialoguePackage::IsPackageOwner: SYMBOLS(tesv-2013-map)
// HandleManager18ff80: from skyrim_shared/refs/HandleManager18ff80.h, labelled there
// BSPointerHandleSmartPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Actor, ownerHandle, unk00, candidate, owner: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/HandleManager18ff80.h"
#include "../../skyrim_shared/forms/TESForm.h"

static_assert(sizeof(TESForm) == 0x20, "TESForm spans 0x20 bytes");

class Actor : public TESForm, public BSHandleRefObject
{
};

class DialoguePackage
{
public:
    bool IsPackageOwner(Actor* candidate);

    std::uint8_t           unk00[0xE8];  // 00
    BSPointerHandle<Actor> ownerHandle;  // E8
};
static_assert(offsetof(DialoguePackage, ownerHandle) == 0xE8, "ownerHandle sits at 0xE8");