// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources through the included headers; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); no data members: partial view
// MagicItem::GetCostActorValue: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSEquipSlot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); no data members: partial view
// BGSEquipSlot::Function1536e0: GUESS(low); the name of the merged skyrim_shared/forms/BGSEquipSlot_1536e0.h
// object, remaining, a_castSource: GUESS(low)
// CombatMagicCaster, CombatMagicCaster::CheckCost, CombatController, CombatActorLock, CombatInventoryItemMagic, NiPointer, BSHandleRefObject, Actor, ActorValue: from the included headers, labelled there
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshadernolighting.cpp:1253 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshadertextureset_decls.h:37 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405f0000_0_o2.cpp:131 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>
#include <intrin.h>

#include "../../../bsscript/Actor_6c5220.h"

// Gives back the reference the pointer holds.
template <>
inline NiPointer<Actor>::~NiPointer()
{
    if (ptr) {
        BSHandleRefObject* const object = ptr;
        // atomic: the count is shared across threads
        const long remaining = _InterlockedDecrement(&object->refCount);
        if ((remaining & BSHandleRefObject::kRefCountMask) == 0) {
            object->DeleteThis();
        }
    }
}

// Declares CheckCost; it must follow the destructor above, which it uses.
#include "CombatMagicCasterCloak_8362c0.h"

class BGSEquipSlot
{
public:
    std::uint32_t Function1536e0() const;  // callee at 0x1536e0
};

class MagicItem
{
public:
    ActorValue GetCostActorValue(std::int32_t a_castSource);  // callee at 0x5d51c0
};
