// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1e12f0 TESDescription::sub_1401903F0
// Adapted bodies: none
// TESDescriptionLocalizedCopy: GUESS(low); helper at the call target, name unverified
// tlsSlot, TESDescriptionTlsScope, TESDescriptionTlsScope::saved: GUESS(low); thread-local scope guard mirroring the sibling unit pattern
// a_rhs, tlsScope: GUESS(low); parameter names are tentative
#include "TESDescription_1e12f0.h"

void TESDescriptionLocalizedCopy(std::uint32_t* a_desc, void* a_rhs);

static __declspec(thread) std::uint32_t tlsSlot;
class TESDescriptionTlsScope { public: TESDescriptionTlsScope(): saved(tlsSlot) { tlsSlot = 0x65; } ~TESDescriptionTlsScope() { tlsSlot = saved; } private: std::uint32_t saved; };

void TESDescription::sub_1401903F0(void* a_rhs)
{
    TESDescriptionTlsScope tlsScope;
    if (this && a_rhs) {
        TESDescriptionLocalizedCopy(&unk0C, a_rhs);
        fileOffset = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(a_rhs) + 0x2a8);
    }
}
