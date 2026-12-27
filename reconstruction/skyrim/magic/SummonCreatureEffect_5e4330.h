// Source exposure: mixed (community declarations; CrashLogger PDB names through the included header; the executable's run-time type information; the pinned image listing; the included skyrim/magic/ActiveEffect_5bbc00.h, bscore/MemoryManager.h, skyrim_shared/tempeffects/ReferenceEffect_5dafd0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea9650.cpp:807 resembles LoadValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The origin check reports LoadValue as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea9650.cpp:807 (CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5e4330 SummonCreatureEffect::LoadGame
// ActiveEffect, ActiveEffect::LoadGame, hitEffectController, Actor, BGSLoadFormBuffer, TESObjectREFR, kLoadContext, LoadValue, ReadFormAs, HandleOf: from skyrim/magic/ActiveEffect_5bbc00.h, labelled there
// ReferenceEffect, controller: from skyrim_shared/tempeffects/ReferenceEffect_5dafd0.h, labelled there
// MemoryManager, Allocate, Instance: from bscore/MemoryManager.h, labelled there
// SummonCreatureEffect, SummonCreatureEffect::LoadGame, location, rotation, commandedActor, a_buf, summonPlacementEffect, unkAC, unkB8, unkB9: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SummonPlacementEffect, SimpleAnimationGraphManagerHolder: EXE_RTTI STANDIN; declared as far as the load needs them
// BSTEventSink_BSAnimationGraphEvent: STANDIN GUESS(low); the third base, named as in the merged SummonPlacementEffect_5e5120.h
// SummonPlacementEffect::SummonPlacementEffect, SummonPlacementEffect::operator new, unk08, unk68, unkBA, a_size, a_slot, a_value, old: GUESS(low)
// effect, hasEffect: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "ActiveEffect_5bbc00.h"

class SimpleAnimationGraphManagerHolder
{
public:
    virtual ~SimpleAnimationGraphManagerHolder();

    std::uint8_t unk08[0x10];  // 08
};

class BSTEventSink_BSAnimationGraphEvent
{
public:
    virtual ~BSTEventSink_BSAnimationGraphEvent();
};

// Partial view: the merged SummonPlacementEffect_5e5120.h has ReferenceEffect as a stub without LoadGame and controller.
class SummonPlacementEffect : public ReferenceEffect, public SimpleAnimationGraphManagerHolder, public BSTEventSink_BSAnimationGraphEvent
{
public:
    SummonPlacementEffect();  // callee at 0x5e5120

    // It lives on the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t unk68[0x38];  // 68
};
static_assert(sizeof(SummonPlacementEffect) == 0xA0, "SummonPlacementEffect size");

// The merged skyrim/magic/SummonCreatureEffect_5e3a50.h declares this class on ActiveEffect_5bd8f0.h, which cannot stand beside
// the ReferenceEffect_5dafd0.h needed here; it also has unkBA as a 16-bit word, of which the saved game holds one byte.
class SummonCreatureEffect : public ActiveEffect
{
public:
    void LoadGame(BGSLoadFormBuffer* a_buf) override;  // compared: 0x5e4330

    float                  location[3];            // 90
    float                  rotation[3];            // 9C
    std::uint32_t          commandedActor;         // A8
    std::uint32_t          unkAC;                  // AC
    SummonPlacementEffect* summonPlacementEffect;  // B0
    bool                   unkB8;                  // B8
    bool                   unkB9;                  // B9
    bool                   unkBA;                  // BA
};

// Takes the new reference before it drops the old one.
template <class T>
inline void AssignCounted(T*& a_slot, T* a_value)
{
    T* const old = a_slot;
    if (old != a_value) {
        if (a_value) {
            // the count is shared between threads, so it changes atomically
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_value->_refCount));
        }
        a_slot = a_value;
        if (old) {
            // the count is shared between threads, so it changes atomically
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&old->_refCount)) == 0) {
                old->DeleteThis();
            }
        }
    }
}
