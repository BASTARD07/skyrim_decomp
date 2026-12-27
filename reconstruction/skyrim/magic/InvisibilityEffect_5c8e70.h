// Source exposure: mixed (the pinned image listing and its run-time type information; through ValueModifierEffect_5e6dd0.h, community declarations and CrashLogger PDB names; through EffectAllocation.h, community declarations and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// InvisibilityEffect: EXE_RTTI
// InvisibilityEffect::Create, InvisibilityEffect::operator new, a_size, a_target, a_spell, a_effect, a_delta, a_buf, context: GUESS(low)
// ActiveEffect, ValueModifierEffect, MagicTarget, MagicItem, Effect, BGSLoadFormBuffer: from skyrim/magic/ValueModifierEffect_5e6dd0.h, labelled there
// EffectAllocation, EffectAllocation::Allocate: from skyrim/magic/EffectAllocation.h, labelled there
#pragma once

#include <cstddef>

#include "EffectAllocation.h"
#include "ValueModifierEffect_5e6dd0.h"

// The overrides are the entries of its virtual table that differ from the one of ValueModifierEffect; their names are labelled at its declaration.
class InvisibilityEffect : public ValueModifierEffect
{
public:
    InvisibilityEffect(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect) : ValueModifierEffect(a_target, a_spell, a_effect) {}

    void Update(float a_delta) override;  // 04
    void FinishLoadGame(BGSLoadFormBuffer* a_buf) override;  // 0A
    void Revert(BGSLoadFormBuffer* a_buf) override;  // 0B
    ~InvisibilityEffect() override;  // 13
    void Start() override;  // 14
    void Finish() override;  // 15

    // The effects take their memory from the memory manager.
    static void* operator new(std::size_t a_size) { return EffectAllocation::Allocate(a_size); }

    static ActiveEffect* Create(MagicTarget* a_target, MagicItem* a_spell, Effect* a_effect);  // compared: 0x5c8e70
};
static_assert(sizeof(InvisibilityEffect) == 0x98, "the size Create asks for");
