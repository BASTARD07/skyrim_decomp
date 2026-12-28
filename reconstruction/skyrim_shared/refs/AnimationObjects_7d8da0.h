// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the pinned image listing; through the included headers, CrashLogger PDB names, a sibling symbol map and the image's run-time type information).
// Code origin: adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f80000_e_o2.cpp:75
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f80000_c_f4.cpp:648 (the names AnimationObjects and QueueAnimationObject)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f80000_c_f4_mbsintrusiverefcounted.cpp:321 (the name DrawAnimationObject)
// AnimationObjects, QueueAnimationObject, DrawAnimationObject, handle, T: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Load: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling has it on a stand-in for the class; the singleton it is called on and the two callees show which class it is
// TESObjectANIO, formEditorID, unloadEventName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in skyrim_shared/forms/TESObjectANIO_27bae0.h, whose TESForm clashes with the one used here
// TESObjectREFR, TESForm, TESModelTextureSwap, BSFixedString, LookupByID, QRefCount, ObjectRefHandle, CreateRefHandle, g_invalidHandle219e55c: from skyrim_shared/refs/TESObjectREFR_785fe0.h and its includes, labelled there
// BGSLoadGameBuffer, LoadFormID, LoadValue: from skyrim_shared/saveload/BGSLoadGameBuffer_532c50.h, labelled there
// ReadFormAs, GetReferenceHandle, a_buffer, a_formID, a_reference, a_object: GUESS(low)
#pragma once

#include <cstdint>

#include "skyrim_shared/refs/TESObjectREFR_785fe0.h"
#include "skyrim_shared/saveload/BGSLoadGameBuffer_532c50.h"

// The form of a model that an animation brings along, such as a tool in the hand of an actor.
class TESObjectANIO : public TESForm, public TESModelTextureSwap
{
public:
    ~TESObjectANIO() override;

    BSFixedString formEditorID;     // 58
    BSFixedString unloadEventName;  // 60
};
static_assert(sizeof(TESObjectANIO) == 0x68, "TESObjectANIO size");

// Reads a saved form identifier and returns the form it names now, or null when that is of another kind.
template <class T>
inline T* ReadFormAs(BGSLoadGameBuffer* a_buffer, std::uint32_t& a_formID)
{
    a_formID = 0;
    a_buffer->LoadFormID(a_formID);
    return dynamic_cast<T*>(LookupByID(a_formID));
}

// The handle of a reference, which may be null; one that nothing holds has the handle that names nothing.
inline ObjectRefHandle GetReferenceHandle(TESObjectREFR* a_reference)
{
    ObjectRefHandle handle;
    if (a_reference && a_reference->QRefCount() == 0) {
        handle.handle = g_invalidHandle219e55c;
    } else {
        CreateRefHandle(handle, a_reference);
    }
    return handle;
}

// The animated objects that references hold at the moment. Partial view: the merged skyrim_shared/refs/Owner7d8c40.h has the
// list and the function that saves what Load reads, under a placeholder name.
class AnimationObjects
{
public:
    void Load(BGSLoadGameBuffer* a_buffer);  // compared: 0x7d8da0

    // Starts to load the model of an animated object for a reference and notes the pair.
    void QueueAnimationObject(ObjectRefHandle a_reference, TESObjectANIO* a_object);  // callee at 0x7d7dc0
    // Makes an animated object of a reference visible, now or as soon as its model is there.
    void DrawAnimationObject(const ObjectRefHandle& a_reference, TESObjectANIO* a_object);  // callee at 0x7d8080
};
