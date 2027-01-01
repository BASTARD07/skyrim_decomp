// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol names of sibling builds; a sibling source; the pinned image listing; the sources of the included headers).
// Code origin: original declarations; offsets from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_f_f2.cpp:289 resembles LOADED_REF_DATA::TestFlag (found by the origin check; nothing was adapted from it; CC0-1.0)
// LOADED_REF_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NavMeshObstacleManager, AddObstacleForReference, OnDoorClose, AddMasterParticleAddonNodes, GetOpenState, OPEN_STATE, HasParticleAddonFlag: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); by their place in the sibling's body
// MissingIDArray, ActivateParentID, ExtraMissingRefIDs, ExtraMissingLinkedRefIDs: GUESS(low); the first three and the last are the names of merged units
// ActivateParentID::refID, ActivateParentID::activateDelay: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LinkedRefID, LinkedRefID::keyword, LinkedRefID::refID, linkedRefs, enableStateParentID, attachRefID: GUESS(low); the merged extradata/ExtraDataList_167450.h calls the record MissingLinkedRefID
// SendCellAttachDetach, LookupReferenceByID, g_navMeshObstacles21a05a8, g_setting207bab0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsmain/Setting_24ebc0.h"
#include "TESWorldSpace_2bfe20.h"
#include "TESObjectCELL_2d94b0.h"
#include "TESObjectCELL_2da3d0.h"

constexpr FormType kSoundForm = static_cast<FormType>(0x0F);

// What a reference has while its 3D is loaded. Partial view.
struct LOADED_REF_DATA
{
    static constexpr std::uint32_t kParticleAddonBit = 1;

    bool TestFlag(std::uint32_t a_bit) const { return (flags >> a_bit) & 1; }

    std::uint64_t unk00[5];  // 00
    std::uint16_t flags;     // 28
};
static_assert(offsetof(LOADED_REF_DATA, flags) == 0x28, "LOADED_REF_DATA::flags offset");

// Whether the 3D of a reference has particles of its own.
inline bool HasParticleAddonFlag(const TESObjectREFR* a_ref)
{
    return a_ref->loadedData ? a_ref->loadedData->TestFlag(LOADED_REF_DATA::kParticleAddonBit) : false;
}

// Adds the particle nodes below a node to the particles that are drawn together.
bool AddMasterParticleAddonNodes(NiNode* a_node);  // callee at 0x2e5e10

// A list of form IDs that did not resolve on load. A single entry sits inside the object.
template <class T>
struct MissingIDArray
{
    const T& operator[](std::uint32_t a_index) const
    {
        const T* items = size > 1 ? heap : &local;
        return items[a_index];
    }

    union
    {
        T* heap;
        T  local;
    };                   // 00
    std::uint32_t size;  // after the union
};

// A reference that activates this one, by its form ID, and its delay.
struct ActivateParentID
{
    std::uint32_t refID;          // 0
    float         activateDelay;  // 4
};

// The references that this one depends on, kept by form ID until they are loaded.
class ExtraMissingRefIDs : public BSExtraData
{
public:
    static constexpr std::uint32_t kType = 0xB3;

    MissingIDArray<ActivateParentID> activateParents;      // 10
    std::uint32_t                    enableStateParentID;  // 20
    std::uint32_t                    attachRefID;          // 24
};
static_assert(offsetof(ExtraMissingRefIDs, enableStateParentID) == 0x20, "ExtraMissingRefIDs::enableStateParentID offset");

// A reference that this one is linked to, by its form ID, and the keyword of the link.
struct LinkedRefID
{
    BGSKeyword*   keyword;  // 00
    std::uint32_t refID;    // 08
};

// The references that this one is linked to, kept by form ID until they are loaded.
class ExtraMissingLinkedRefIDs : public BSExtraData
{
public:
    static constexpr std::uint32_t kType = 0x30;

    MissingIDArray<LinkedRefID> linkedRefs;  // 10
};
static_assert(offsetof(ExtraMissingLinkedRefIDs, linkedRefs.size) == 0x20, "ExtraMissingLinkedRefIDs::linkedRefs offset");

// The reference that has a form ID, or nothing. The form is not const, so neither is the
// reference; the cast takes back the const that the merged declaration of slot 2C puts on its result.
inline TESObjectREFR* LookupReferenceByID(std::uint32_t a_formID)
{
    TESForm* const form = LookupByID(a_formID);
    return form ? const_cast<TESObjectREFR*>(form->AsReference2()) : nullptr;
}

// Keeps the navigation meshes free of what stands in the way.
class NavMeshObstacleManager
{
public:
    void AddObstacleForReference(TESObjectREFR* a_ref);  // callee at 0x4c96a0
    void OnDoorClose(TESObjectREFR* a_ref);              // callee at 0x4c9af0
};
extern NavMeshObstacleManager* g_navMeshObstacles21a05a8;  // data at 0x21a05a8

enum class OPEN_STATE
{
    kNone = 0,
    kOpen = 1
};

// Whether a door or another thing that opens stands open.
OPEN_STATE GetOpenState(const TESObjectREFR* a_ref);  // callee at 0x1da110

inline void SendCellAttachDetach(const NiPointer<TESObjectREFR>& a_ref, bool a_attached)
{
    ScriptEventSourceHolder* const holder = ScriptEventSourceHolder::GetSingleton();
    const TESCellAttachDetachEvent event = { a_ref, a_attached };
    holder->cellAttachDetach.SendEvent(&event);
}

extern Setting g_setting207bab0;  // data at 0x207bab0
