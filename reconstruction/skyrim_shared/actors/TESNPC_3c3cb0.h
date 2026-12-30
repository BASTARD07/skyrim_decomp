// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESNPC, TESObjectREFR, Character: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the functions used here are declared
// TESNPC::AttachHead3c3cb0, TESNPC::Function3c2940, Character::StoreHeadNodes73a160: GUESS(low); the last two as in the merged TESNPC_3c2ae0.h and Character_73a250.h
// TESObjectREFR::Get3D2, FixedStrings, FixedStrings::GetSingleton, FixedStrings::npcRoot, FixedStrings::npc, FixedStrings::npcHead: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFaceGenNiNode, BSFaceGenNiNode::FixSkinInstances, BSFaceGenNiNode::baseRotation, BSFaceGenNiNode::animationData, BSFaceGenNiNode::lastTime, BSFaceGenNiNode::unk15C, BSFaceGenNiNode::flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFaceGenNiNode::sub_140C74090: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged skyrim_shared/facegen/BSFaceGenNiNode_eff550.h
// BSFaceGenNiNode::kUnk2, BSFaceGenNiNode::kUnk4, BSFaceGenNiNode::unk14C, BSFaceGenNiNode::unk162, BSFaceGenNiNode::unk164: GUESS(low); purpose unknown
// BSFaceGenAnimationData, BSFaceGenAnimationData::Reset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HeadNodeMap, HeadNodeMap::SetAt, NoOpPreviousValueFunctor, g_headNodes209c960, g_zeroPoint331c458: GUESS(low)
// NiAVObject, NiNode, NiPointer, NiPoint3, NiUpdateData, BSFixedString: from gamebryo/nimain/NiNode.h and the headers it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiNode.h"

// Moves the face of a head.
class BSFaceGenAnimationData
{
public:
    void Reset(float a_timer, bool a_resetExpression, bool a_resetModifierAndPhoneme, bool a_resetCustom, bool a_closeEyes);  // callee at 0x4241d0
};

// The node of a head.
class BSFaceGenNiNode : public NiNode
{
public:
    static constexpr std::uint16_t kUnk2 = 1 << 2;
    static constexpr std::uint16_t kUnk4 = 1 << 4;

    virtual void FixSkinInstances(NiNode* a_skeleton, bool a_arg2);  // 3E

    void sub_140C74090(void* a_palette);  // callee at 0xeff550

    NiMatrix3                         baseRotation;   // 128
    std::uint32_t                     unk14C;         // 14C
    NiPointer<BSFaceGenAnimationData> animationData;  // 150
    float                             lastTime;       // 158
    std::uint32_t                     unk15C;         // 15C
    std::uint16_t                     flags;          // 160
    std::uint16_t                     unk162;         // 162
    std::uint32_t                     unk164;         // 164
};
static_assert(offsetof(BSFaceGenNiNode, animationData) == 0x150, "BSFaceGenNiNode::animationData offset");
static_assert(offsetof(BSFaceGenNiNode, flags) == 0x160, "BSFaceGenNiNode::flags offset");

// The names the engine uses often. Partial view.
class FixedStrings
{
public:
    static FixedStrings* GetSingleton();  // callee at 0x1544f0

    BSFixedString npcRoot;  // 00
    BSFixedString npc;      // 08
    BSFixedString npcHead;  // 10
};
static_assert(offsetof(FixedStrings, npcHead) == 0x10, "FixedStrings::npcHead offset");

class TESObjectREFR
{
public:
    NiAVObject* Get3D2() const;  // callee at 0x2ebce0
};

class Character : public TESObjectREFR
{
public:
    void StoreHeadNodes73a160(NiAVObject* a_root, BSFaceGenNiNode* a_head);  // callee at 0x73a160
};

class TESNPC
{
public:
    void AttachHead3c3cb0(Character* a_character, NiPointer<BSFaceGenNiNode>& a_head);  // compared: 0x3c3cb0
    void Function3c2940(TESObjectREFR* a_ref, NiAVObject* a_root);                      // callee at 0x3c2940
};

// Ignores the value that a table entry had before.
struct NoOpPreviousValueFunctor
{
};

// The head of each actor base.
class HeadNodeMap
{
public:
    bool SetAt(TESNPC* const& a_key, const NiPointer<BSFaceGenNiNode>& a_value, NoOpPreviousValueFunctor& a_previous);  // callee at 0x3cae40
};

extern HeadNodeMap    g_headNodes209c960;   // data at 0x209c960
extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458
