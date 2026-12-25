// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; solved units; the executable's RTTI; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_3_o2.cpp:15 (opened after the draft: the names TaskQueueInterface and QueueRemoveDecal; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_a_f4.cpp:230 (opened after the draft: the name RemoveDecal; nothing was adapted from it; CC0-1.0)
// BGSDecalManager, BGSDecalNode, BSTempEffectSimpleDecal: EXE_RTTI
// BSTempEffect: STANDIN EXE_RTTI; partial view, because the merged skyrim_shared/tempeffects/BSTempEffect.h brings its own NiObject
// lifetime, cell, age, initialized, effectID, decalNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTempEffect::Function4a9be0, BSTempEffect::Function4a9c90, a_out, a_id: GUESS(low); from the solved units BSTempEffect_4a9be0 and BSTempEffect_4a9c90
// BGSDecalManager::RemoveDecal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); that these are the same functions is inferred from the arguments and the queue call
// BGSDecalNode::DetachEffect: GUESS(low); the name the merged unmapped/support/BSTempEffectSimpleDecal_4b2870.h gives this callee
// a_effectID, a_permanent, effect, found, decal, unk14, unk25, unk26, unk2C: GUESS(low)
// a_decal, BSTempEffectSimpleDecal::unk30: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL: EXE_RTTI
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiNode_14e5f60.h"
#include "skyrim_shared/forms/TaskQueueInterface_189ea0.h"

class TESObjectCELL;

class BSTempEffect : public NiObject
{
public:
    // Both take the effect with the given ID out of one of the two lists; false when it is not there.
    // guess: the first serves the ordinary decals, the second the permanent ones.
    static bool Function4a9be0(NiPointer<BSTempEffect>* a_out, std::uint32_t a_id);
    static bool Function4a9c90(NiPointer<BSTempEffect>* a_out, std::uint32_t a_id);

    float lifetime;          // 10
    std::uint32_t unk14;     // 14
    TESObjectCELL* cell;     // 18
    float age;               // 20
    bool initialized;        // 24
    std::uint8_t unk25;      // 25
    std::uint16_t unk26;     // 26
    std::uint32_t effectID;  // 28
    std::uint32_t unk2C;     // 2C
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

class BSTempEffectSimpleDecal;

class BGSDecalNode : public NiNode
{
public:
    // guess: takes a decal off this node.
    void DetachEffect(BSTempEffectSimpleDecal* a_decal);
};

// Partial view: only the decal node is named.
class BSTempEffectSimpleDecal : public BSTempEffect
{
public:
    std::uint64_t unk30[40];            // 030
    NiPointer<BGSDecalNode> decalNode;  // 170
};
static_assert(offsetof(BSTempEffectSimpleDecal, decalNode) == 0x170, "BSTempEffectSimpleDecal::decalNode offset");

class BGSDecalManager
{
public:
    // guess: removes the decal with an effect ID and takes it off its node; false when that was queued, or there was nothing to take off.
    bool RemoveDecal(std::uint32_t a_effectID, bool a_permanent);  // compared: 0x1ff8e0
};
