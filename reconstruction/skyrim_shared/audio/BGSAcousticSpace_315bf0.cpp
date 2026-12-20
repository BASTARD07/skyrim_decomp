// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x315bf0 BGSAcousticSpace::InitItemImpl
// Adapted bodies: none known. TestBit follows the bit-index helper of docs/matching-cookbook.md rule 16; the origin check reports it as similar to the F3 sibling body cited in the header (CC0-1.0); that file was not opened.
#include "BGSAcousticSpace_315bf0.h"

// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// Resolves the file-local form IDs still held in the sound pointers, then marks the form
// initialized. Runs once: an initialized form returns immediately.
void BGSAcousticSpace::InitItemImpl()
{
    if (!TestBit(formFlags, 3)) {
        std::uint32_t id = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(loopingSound));
        if (id != 0) {
            AddCompileIndex(id, GetFile(-1));
            loopingSound = BGSSoundDescriptorForm::Function559a10(id);
        }
        id = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(soundRegion));
        if (id != 0) {
            AddCompileIndex(id, GetFile(-1));
            soundRegion = dynamic_cast<TESRegion*>(LookupByID(id));
        }
        id = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(reverbType));
        if (id != 0) {
            AddCompileIndex(id, GetFile(-1));
            reverbType = dynamic_cast<BGSReverbParameters*>(LookupByID(id));
        }
        SetFormFlag(true);
    }
}
