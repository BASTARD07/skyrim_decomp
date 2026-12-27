// Source exposure: mixed (community declarations; the pinned image listing; the included bscore/AutoMemContext.h, bscore/BSSimpleList_183cb0.h, bscore/MemoryManager.h, skyrim_shared/tempeffects/ReferenceEffect_5dafd0.h, skyrim_shared/tempeffects/ActiveEffectReferenceEffectController_5dc8e0.h, skyrim_shared/saveload/FreeFunction_614100.h, labelled there; sibling source f4_decomp, cited for a resemblance only; also named in its labels: skyrim_shared/tempeffects/BSTempEffect.h, skyrim/magic/ActiveEffect_5bd8f0.h, skyrim_shared/magic/MagicTarget_5d2e80.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea9650.cpp:807 resembles LoadValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_6_f4_mbsuntypedpointerhandle.cpp:92 resembles ModelReferenceEffect::operator new (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The origin check reports LoadValue as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea9650.cpp:807 (CC0-1.0); ModelReferenceEffect::operator new as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_6_f4_mbsuntypedpointerhandle.cpp:92 (CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5bbc00 ActiveEffect::LoadGame
// ReferenceEffect, BGSLoadGameBuffer, ActiveEffectReferenceEffectController, ReferenceEffectController, BSSimpleList, AddHead, LogLoadGameError, MemoryManager, Allocate, Deallocate, Instance, AutoMemContext: from skyrim_shared/tempeffects/ReferenceEffect_5dafd0.h, skyrim_shared/tempeffects/BSTempEffect.h, skyrim_shared/tempeffects/ActiveEffectReferenceEffectController_5dc8e0.h, bscore/BSSimpleList_183cb0.h, skyrim_shared/saveload/FreeFunction_614100.h, bscore/MemoryManager.h and bscore/AutoMemContext.h, labelled there
// ActiveEffect: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged skyrim/magic/ActiveEffect_5bd8f0.h declares the whole class, but its BSPointerHandle template clashes with the BSPointerHandle of ReferenceEffect_5dafd0.h, which the hit effects need
// ShaderReferenceEffect, ModelReferenceEffect: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again for the constructor from a controller, which ShaderReferenceEffect.h and ModelReferenceEffect.h do not declare
// MagicTarget::GetMagicTargetByNumericID: STANDIN GUESS(low); the name the merged skyrim_shared/magic/MagicTarget_5d2e80.h gives it
// ActiveEffect::LoadGame, hitEffectController, caster, target, source, hitEffects, displacementSpell, elapsedSeconds, duration, magnitude, flags, conditionStatus, castingSource, TESForm, TESObjectREFR, Actor, BSHandleRefObject, kRefCountMask, TESBoundObject, MagicItem, MagicTarget, usUniqueID, a_buf, BGSLoadFormBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ShaderReferenceEffect::operator new, ModelReferenceEffect::operator new, unk08, unk28, unk38, unk48, refCount, g_invalidHandle219e55c, kText_18f5c90, CreateRefHandle17e4b0, ReadSavedFormID637ab0, LookupByID1e5860, LoadVariable637e10, kLoadContext, kShaderEffect, kModelEffect, LoadValue, ReadFormAs, HandleOf, a_outHandle, a_ref, a_buffer, a_value, a_formID, a_controller, a_size, formID: GUESS(low)
// count, effect, handle, i, kind, targetID, context: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSSimpleList_183cb0.h"
#include "../../bscore/MemoryManager.h"
#include "skyrim_shared/tempeffects/ReferenceEffect_5dafd0.h"
#include "../../skyrim_shared/tempeffects/ActiveEffectReferenceEffectController_5dc8e0.h"
#include "../../skyrim_shared/saveload/FreeFunction_614100.h"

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

class TESBoundObject : public TESForm
{
};

class MagicItem : public TESForm
{
};

// Partial view: only the lookup.
class MagicTarget
{
public:
    static MagicTarget* GetMagicTargetByNumericID(std::uint32_t a_formID);  // callee at 0x5d2e80
};

// The handle that names no reference.
extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

extern const char kText_18f5c90[];

// Callees that are only declared.
void          CreateRefHandle17e4b0(std::uint32_t* a_outHandle, TESObjectREFR* a_ref);      // callee at 0x17e4b0
bool          ReadSavedFormID637ab0(BGSLoadGameBuffer* a_buffer, std::uint32_t& a_formID);  // callee at 0x637ab0
TESForm*      LookupByID1e5860(std::uint32_t a_formID);                                     // callee at 0x1e5860
std::uint32_t LoadVariable637e10(BGSLoadGameBuffer* a_buffer);                              // callee at 0x637e10

// The buffer of one saved form.
class BGSLoadFormBuffer : public BGSLoadGameBuffer
{
};

// The two kinds of hit effect a saved game can hold.
class ShaderReferenceEffect : public ReferenceEffect
{
public:
    explicit ShaderReferenceEffect(ReferenceEffectController* a_controller);  // callee at 0x5de270

    // It lives on the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t unk48[0xF0];  // 48
};
static_assert(sizeof(ShaderReferenceEffect) == 0x138, "ShaderReferenceEffect size");

class ModelReferenceEffect : public ReferenceEffect
{
public:
    explicit ModelReferenceEffect(ReferenceEffectController* a_controller);  // callee at 0x5d6890

    // It lives on the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t unk48[0x90];  // 48
};
static_assert(sizeof(ModelReferenceEffect) == 0xD8, "ModelReferenceEffect size");

// The effect, with the members the load fills.
class ActiveEffect
{
public:
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);  // compared: 0x5bbc00

    ActiveEffectReferenceEffectController hitEffectController;  // 08
    std::uint8_t                          unk28[0xC];           // 28
    std::uint32_t                         caster;               // 34
    std::uint8_t                          unk38[0x18];          // 38
    MagicTarget*                          target;               // 50
    TESBoundObject*                       source;               // 58
    BSSimpleList<ReferenceEffect*>*       hitEffects;           // 60
    MagicItem*                            displacementSpell;    // 68
    float                                 elapsedSeconds;       // 70
    float                                 duration;             // 74
    float                                 magnitude;            // 78
    std::uint32_t                         flags;                // 7C
    std::int32_t                          conditionStatus;      // 80
    std::uint16_t                         usUniqueID;           // 84
    std::uint32_t                         castingSource;        // 88
};
static_assert(offsetof(ActiveEffect, hitEffects) == 0x60, "ActiveEffect::hitEffects offset");
static_assert(offsetof(ActiveEffect, castingSource) == 0x88, "ActiveEffect::castingSource offset");

constexpr std::uint32_t kLoadContext = 0x5F;

// The numbers a saved hit effect begins with.
constexpr std::uint8_t kShaderEffect = 10;
constexpr std::uint8_t kModelEffect = 9;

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
