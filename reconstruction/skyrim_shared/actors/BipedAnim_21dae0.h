// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BipedAnim, objects, bufferedObjects, actorRef, BIPOBJECT, item, addon, part, TESObjectREFR, TESRace, TESNPC, BGSBipedObjectForm, data, hairObject, UpdateDismemberPartion: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSDismemberSkinInstance, editorVisible, startNetBoneSet, slot, numPartitions, partitions, unk98: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSkinInstance, skinData, skinPartition, rootParent, bones, boneWorldTransforms, frameID, numMatrices, numRegisters, allocatedSize, boneMatrices, prevBoneMatrices, skinToWorldWorldToSkinMatrix, lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// skillBoosts, height, weight, flags, startingHealth, startingMagicka, startingStamina, baseCarryWeight, baseMass, accelerate, decelerate, raceSize, headObject, TESRaceForm, TESActorBase, skinTexture, partClone, BGSTextureSet, NiNode, root: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFullName, TESDescription, TESSpellList, BGSSkinForm, RACE_DATA, race: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, IsLimbGone, FillsBipedSlot: CRASHLOGGER_PDB(59818@2026.10.24)
// The partial class declarations here: STANDIN GUESS(low); only the members read by this function are declared
// BipedAnim::Function21dae0, TESNPC::Function3c3ec0, Function21df20, BSDismemberSkinInstanceData, baseObject, kSlotCount, kFirstPartSlot, kLastPartSlot: GUESS(low)
// a_root, a_skin, a_slot, a_checkRace, a_limb, a_out, a_anim, a_object, a_enable, refCount, unk04, unk08, unk20, unk28, unk30, unk38, unk70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../forms/TESBipedModelForm.h"
#include "../../skyrim/ai/BSPointerHandleManagerInterface.h"

class BGSTextureSet;
class NiAVObject;
class NiNode;
class TESObjectARMA;

// One body part of a dismember skin.
struct BSDismemberSkinInstanceData
{
    bool          editorVisible;    // 00
    bool          startNetBoneSet;  // 01
    std::uint16_t slot;             // 02
};

// The skin of a shape. Partial view: its own virtual slots are left out.
class NiSkinInstance : public NiRefObject
{
public:
    void*         skinData;                      // 10
    void*         skinPartition;                 // 18
    NiAVObject*   rootParent;                    // 20
    NiAVObject**  bones;                         // 28
    void*         boneWorldTransforms;           // 30
    std::uint32_t frameID;                       // 38
    std::uint32_t numMatrices;                   // 3C
    std::uint32_t numRegisters;                  // 40
    std::uint32_t allocatedSize;                 // 44
    void*         boneMatrices;                  // 48
    void*         prevBoneMatrices;              // 50
    void*         skinToWorldWorldToSkinMatrix;  // 58
    std::uint64_t lock[5];                       // 60; a critical section of the system
};
static_assert(sizeof(NiSkinInstance) == 0x88, "NiSkinInstance size");

// A skin divided into body parts.
class BSDismemberSkinInstance : public NiSkinInstance
{
public:
    // Shows or hides every body part of one slot.
    void UpdateDismemberPartion(std::uint16_t a_slot, bool a_enable);

    std::uint32_t                numPartitions;  // 88
    BSDismemberSkinInstanceData* partitions;     // 90
    bool                         unk98;          // 98
};

// A placed object and the form it is made from.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    void*    unk30;       // 30
    void*    unk38;       // 38
    TESForm* baseObject;  // 40
};

// A placed actor.
class Actor : public TESObjectREFR
{
public:
    bool IsLimbGone(std::uint32_t a_limb);  // callee at 0x2ef760
};

// Component bases of a race, in their order.
class TESFullName : public BaseFormComponent
{
public:
    std::uint64_t unk08;  // 08
};
class TESDescription : public BaseFormComponent
{
public:
    std::uint64_t unk08;  // 08
};
class TESSpellList : public BaseFormComponent
{
public:
    std::uint64_t unk08;  // 08
};
class BGSSkinForm : public BaseFormComponent
{
public:
    std::uint64_t unk08;  // 08
};

// What a body covers.
class BGSBipedObjectForm : public BaseFormComponent
{
public:
    bool FillsBipedSlot(std::int32_t a_slot) const;  // callee at 0x1d2170

    std::uint64_t unk08;  // 08
};

// The data block of a race, up to its hair slot.
struct RACE_DATA
{
    std::uint8_t  skillBoosts[14];   // 00; seven pairs of a skill and what it gains
    float         height[2];         // 10
    float         weight[2];         // 18
    std::uint32_t flags;             // 20
    float         startingHealth;    // 24
    float         startingMagicka;   // 28
    float         startingStamina;   // 2C
    float         baseCarryWeight;   // 30
    float         baseMass;          // 34
    float         accelerate;        // 38
    float         decelerate;        // 3C
    std::uint32_t raceSize;          // 40
    std::int32_t  headObject;        // 44
    std::int32_t  hairObject;        // 48
};

static_assert(offsetof(RACE_DATA, hairObject) == 0x48, "RACE_DATA::hairObject offset");

// A race: its component bases and the members read here.
class TESRace :
    public TESForm,            // 00
    public TESFullName,        // 20
    public TESDescription,     // 30
    public TESSpellList,       // 40
    public BGSSkinForm,        // 50
    public BGSBipedObjectForm  // 60
{
public:
    std::uint64_t unk70[15];  // 70; two more component bases and what follows them
    RACE_DATA     data;       // E8
};

// The part of a form that names a race.
class TESRaceForm : public BaseFormComponent
{
public:
    TESRace* race;  // 08
};
static_assert(sizeof(TESRaceForm) == 0x10, "TESRaceForm size");

// What persons and creatures have in common; its component bases stand as unnamed members.
class TESActorBase : public TESForm
{
public:
    std::uint64_t unk20[38];  // 20
};
static_assert(sizeof(TESActorBase) == 0x150, "TESActorBase size");

// A character base form and its race.
class TESNPC : public TESActorBase, public TESRaceForm
{
public:
    // Gives out the object a global table holds for this NPC, or nothing when it holds none.
    void Function3c3ec0(NiPointer<NiRefObject>& a_out);  // callee at 0x3c3ec0
};

// One biped slot.
struct BIPOBJECT
{
    TESForm*       item;         // 00
    TESObjectARMA* addon;        // 08
    TESModel*      part;         // 10
    BGSTextureSet* skinTexture;  // 18
    NiAVObject*    partClone;    // 20
    std::uint64_t  unk28[10];    // 28
};
static_assert(sizeof(BIPOBJECT) == 0x78, "biped slot size");

class BipedAnim;

// Disables the skin partitions of a subtree that belong to one biped slot.
void Function21df20(BipedAnim* a_anim, NiRefObject* a_object, std::uint32_t a_slot);  // callee at 0x21df20

// The body part sets of one actor.
class BipedAnim
{
public:
    static constexpr std::uint32_t kSlotCount = 42;
    static constexpr std::uint16_t kFirstPartSlot = 30;
    static constexpr std::uint16_t kLastPartSlot = 61;

    void Function21dae0(NiAVObject* a_root, BSDismemberSkinInstance* a_skin, std::int32_t a_slot,
        bool a_checkRace);  // compared: 0x21dae0

    std::uint32_t   refCount;                     // 0000
    std::uint32_t   unk04;                        // 0004
    NiNode*         root;                         // 0008
    BIPOBJECT       objects[kSlotCount];          // 0010
    BIPOBJECT       bufferedObjects[kSlotCount];  // 13C0
    ObjectRefHandle actorRef;                     // 2770
};
static_assert(offsetof(BipedAnim, actorRef) == 0x2770, "actor handle offset");

// Shows or hides every body part of one slot and records whether any part is visible.
inline void BSDismemberSkinInstance::UpdateDismemberPartion(std::uint16_t a_slot, bool a_enable)
{
    unk98 = false;
    for (std::uint32_t i = 0; i < numPartitions; ++i) {
        if (partitions[i].slot == a_slot) {
            partitions[i].editorVisible = a_enable;
        }
        unk98 |= partitions[i].editorVisible;
    }
}
