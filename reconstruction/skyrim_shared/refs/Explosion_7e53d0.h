// Source exposure: mixed (community declarations through the included headers; the executable's run-time type information; the pinned image listing; the included bscore/AutoMemContext.h, skyrim_shared/refs/Explosion.h, labelled there).
// Code origin: original reconstruction from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea9650.cpp:807 resembles LoadValue (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The origin check reports LoadValue as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea9650.cpp:807 (CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7e53d0 Explosion::LoadGame
// Explosion, TESObjectREFR, ExplosionCasterHolder, MagicCaster, ActorCause, ReleaseActorCause, caster, refCount: from skyrim_shared/refs/Explosion.h, labelled there
// TESForm, BGSLoadGameBuffer, BGSLoadFormBuffer: from TESForm.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// TESBoundObject, TESObjectWEAP: EXE_RTTI STANDIN
// ReadSavedFormID637ab0, LoadReferenceHandle17a940, LookupByID1e5860, FreeFunction_441fb0, kLoadContext, LoadValue, ReadFormAs, a_buffer, a_value, a_formID, a_handle, a_causeID, formID: GUESS(low)
// a_buf, cause, causeID, hasCaster, previous: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/AutoMemContext.h"
#include "Explosion.h"

// The types a saved form identifier is checked against. Partial views: the run-time type check needs only their names and
// base, and the merged headers of these classes declare TESForm again.
class TESBoundObject : public TESForm
{
};

class TESObjectWEAP : public TESBoundObject
{
};

// Callees that are only declared.
bool        ReadSavedFormID637ab0(BGSLoadGameBuffer* a_buffer, std::uint32_t& a_formID);  // callee at 0x637ab0
bool        LoadReferenceHandle17a940(BGSLoadGameBuffer* a_buffer, std::uint32_t* a_handle);  // callee at 0x17a940
TESForm*    LookupByID1e5860(std::uint32_t a_formID);                                         // callee at 0x1e5860
ActorCause* FreeFunction_441fb0(std::int32_t a_causeID);                                      // callee at 0x441fb0

// The allocation context while the record is read.
constexpr std::uint32_t kLoadContext = 0x60;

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
