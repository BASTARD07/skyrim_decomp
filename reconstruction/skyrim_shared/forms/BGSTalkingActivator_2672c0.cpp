// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2672c0 BGSTalkingActivator::InitItemImpl
// CI hash: 0x2672c0 ?InitItemImpl@BGSTalkingActivator@@UEAAXXZ
// Adapted bodies: none
#include "BGSTalkingActivator_2672c0.h"

// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// Runs the base activator init, clears the temp reference and resolves the stored voice type form ID.
void BGSTalkingActivator::InitItemImpl()
{
    if (!TestBit(formFlags, 3)) {
        TESObjectACTI::InitItemImpl();
        tempRef = nullptr;
        std::uint32_t id = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(voiceType));
        if (id != 0) {
            AddCompileIndex(id, GetFile(-1));
            voiceType = dynamic_cast<BGSVoiceType*>(LookupByID(id));
        }
        SetFormFlag(true);
    }
}
