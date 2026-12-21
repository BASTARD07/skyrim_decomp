// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x29eb40 BGSReferenceEffect::InitItemImpl
// Adapted bodies: none
#include "BGSReferenceEffect_29eb40.h"

// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

void BGSReferenceEffect::InitItemImpl()
{
    if (!TestBit(formFlags, 3)) {
        std::uint32_t id = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(artObject));
        if (id != 0) {
            AddCompileIndex(id, GetFile(-1));
            artObject = dynamic_cast<BGSArtObject*>(LookupByID(id));
        }
        id = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(effectShader));
        if (id != 0) {
            AddCompileIndex(id, GetFile(-1));
            effectShader = dynamic_cast<TESEffectShader*>(LookupByID(id));
        }
        SetInitialized(this, true);
    }
}
