// Source exposure: mixed (community declarations; the executable's run-time type information; sibling decompilation code; the pinned image listing; the included skyrim_shared/tempeffects/BSTempEffect.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea9650.cpp:807 resembles LoadValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The origin check reports LoadValue as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea9650.cpp:807 (CC0-1.0)
// 0x5cd540 MagicCaster::LoadGame
// BGSLoadGameBuffer, LoadDataEndian: from skyrim_shared/tempeffects/BSTempEffect.h, labelled there
// MagicCaster, MagicCaster::LoadGame, sounds, desiredTarget, currentSpell, state, castingTimer, currentSpellCost, magnitudeOverride, nextTargetUpdate, projectileTimer, TESForm, TESObjectREFR, BSHandleRefObject, kRefCountMask, MagicItem, a_buf: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08, refCount, g_invalidHandle219e55c, CreateRefHandle17e4b0, ReadSavedFormID637ab0, LookupByID1e5860, LoadValue, ReadFormAs, HandleOf, a_outHandle, a_ref, a_buffer, a_value, a_formID, formID, handle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/tempeffects/BSTempEffect.h"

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

class MagicItem : public TESForm
{
};

// The handle that names no reference.
extern std::uint32_t g_invalidHandle219e55c;

// Callees that are only declared.
void CreateRefHandle17e4b0(std::uint32_t* a_outHandle, TESObjectREFR* a_ref);      // callee at 0x17e4b0
bool ReadSavedFormID637ab0(BGSLoadGameBuffer* a_buffer, std::uint32_t& a_formID);  // callee at 0x637ab0
TESForm* LookupByID1e5860(std::uint32_t a_formID);                                 // callee at 0x1e5860

class MagicCaster
{
public:
    virtual ~MagicCaster();  // 00

    void LoadGame(BGSLoadGameBuffer* a_buf);  // compared: 0x5cd540

    std::uint8_t  sounds[0x18];       // 08
    std::uint32_t desiredTarget;      // 20
    MagicItem*    currentSpell;       // 28
    std::uint32_t state;              // 30
    float         castingTimer;       // 34
    float         currentSpellCost;   // 38
    float         magnitudeOverride;  // 3C
    float         nextTargetUpdate;   // 40
    float         projectileTimer;    // 44
};
static_assert(sizeof(MagicCaster) == 0x48, "MagicCaster size");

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
