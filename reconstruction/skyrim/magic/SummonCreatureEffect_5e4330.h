// Source exposure: mixed (community declarations; CrashLogger PDB names through the included header; the executable's run-time type information; the pinned image listing; the included bscore/AutoMemContext.h, bscore/MemoryManager.h, skyrim_shared/tempeffects/ReferenceEffect_5dafd0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea9650.cpp:807 resembles LoadValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The origin check reports LoadValue as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea9650.cpp:807 (CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5e4330 SummonCreatureEffect::LoadGame
// ReferenceEffect, controller: from skyrim_shared/tempeffects/ReferenceEffect_5dafd0.h, labelled there
// BGSLoadGameBuffer: from skyrim_shared/tempeffects/BSTempEffect.h, labelled there
// MemoryManager, Allocate, Deallocate, Instance: from bscore/MemoryManager.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// SummonCreatureEffect, SummonCreatureEffect::LoadGame, ActiveEffect, ActiveEffect::LoadGame, location, rotation, commandedActor, a_buf, summonPlacementEffect, unkAC, unkB8, unkB9, hitEffectController, BSHandleRefObject, kRefCountMask, TESForm, TESObjectREFR, Actor, SummonPlacementEffect, SimpleAnimationGraphManagerHolder, ReferenceEffectController, ActiveEffectReferenceEffectController, BGSLoadFormBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink_BSAnimationGraphEvent: GUESS(low); stands for one instance of the community sink template
// SummonPlacementEffect::SummonPlacementEffect, SummonPlacementEffect::operator new, unk08, unk10, unk68, unkBA, refCount, g_invalidHandle219e55c, CreateRefHandle17e4b0, ReadSavedFormID637ab0, LookupByID1e5860, kLoadContext, LoadValue, ReadFormAs, HandleOf, AssignCounted, a_outHandle, a_ref, a_buffer, a_value, a_formID, a_size, a_slot, formID, old: GUESS(low)
// effect, handle, hasEffect: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "skyrim_shared/tempeffects/ReferenceEffect_5dafd0.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSHandleRefObject
{
public:
    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    virtual ~BSHandleRefObject();

    std::uint32_t refCount;  // 08
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
};

// The handle that names no reference.
extern std::uint32_t g_invalidHandle219e55c;

// Callees that are only declared.
void CreateRefHandle17e4b0(std::uint32_t* a_outHandle, TESObjectREFR* a_ref);  // callee at 0x17e4b0
bool ReadSavedFormID637ab0(BGSLoadGameBuffer* a_buffer, std::uint32_t& a_formID);  // callee at 0x637ab0
TESForm* LookupByID1e5860(std::uint32_t a_formID);                                 // callee at 0x1e5860

class BGSLoadFormBuffer : public BGSLoadGameBuffer
{
};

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

// The controller every reference effect of an active effect reports to.
class ReferenceEffectController
{
public:
    virtual ~ReferenceEffectController();
};

class ActiveEffectReferenceEffectController : public ReferenceEffectController
{
};

class ActiveEffect
{
public:
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);  // callee at 0x5bbc00

    ActiveEffectReferenceEffectController hitEffectController;  // 08
    std::uint8_t                          unk10[0x80];          // 10
};

class SummonCreatureEffect : public ActiveEffect
{
public:
    void LoadGame(BGSLoadFormBuffer* a_buf) override;  // compared: 0x5e4330

    float                  location[3];            // 90
    float                  rotation[3];            // 9C
    std::uint32_t          commandedActor;         // A8
    std::uint32_t          unkAC;                  // AC
    SummonPlacementEffect* summonPlacementEffect;  // B0
    bool                   unkB8;              // B8
    bool                   unkB9;          // B9
    bool                   unkBA;     // BA
};

// The allocation context while the record is read.
constexpr std::uint32_t kLoadContext = 0x5F;

// Reads one plain value in the save's byte order.
template <class T>
inline void LoadValue(BGSLoadGameBuffer* a_buffer, T& a_value)
{
    a_buffer->LoadDataEndian(&a_value, sizeof(T), sizeof(T));
}

// Reads a saved form identifier and returns the form it names now when it is of the wanted type.
template <class T>
inline T* ReadFormAs(BGSLoadGameBuffer* a_buffer)
{
    std::uint32_t formID = 0;
    ReadSavedFormID637ab0(a_buffer, formID);
    return dynamic_cast<T*>(LookupByID1e5860(formID));
}

// The handle of a reference; the invalid one for an object that nothing counts.
inline std::uint32_t HandleOf(TESObjectREFR* a_ref)
{
    if (a_ref && (a_ref->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        return g_invalidHandle219e55c;
    }
    std::uint32_t handle;
    CreateRefHandle17e4b0(&handle, a_ref);
    return handle;
}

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
