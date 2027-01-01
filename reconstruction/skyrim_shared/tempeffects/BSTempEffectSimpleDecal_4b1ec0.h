// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; the public Fallout: New Vegas and Fallout 4 sibling decompilations; the merged headers included or named below, labelled there).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tempeffects/bstempeffectsimpledecal.cpp:1277
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_1_f4.cpp:110 (the name BGSDecalNode::AddDecal)
// Adapted bodies: BSTempEffectSimpleDecal::FinalizeGeometry from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tempeffects/bstempeffectsimpledecal.cpp:1277 (CC0-1.0); BSTempEffectNiPtrArray::RemoveAt after BSTArray::RemoveAt and Append after BSTArray::Add in the merged bscore/BSTArray_ce0980.h
// BSTempEffect, BSTempEffectSimpleDecal, BGSDecalNode, BGSDecalManager, ProcessLists, ShadowSceneNode, BSGeometry, BSTriShape: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Initialize, Attach, Detach, Update, Get3D, lifetime, cell, age, initialized, effectID, a_arg1, a_object, unk30, Unk_3E, AttachDecal, a_decal, a_firstAvail: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// effect3D, permanent, unk55, textureSet, textureSet2, decalNode, avShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); effect3D is a shape there, but the image also stores a node in it
// Clone: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); this one takes no cloning process
// state, unk56: CRASHLOGGER_PDB(59818@2026.10.24)
// FinalizeGeometry: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// AddDecal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AddEffect, AttachObjectToList, AttachBSFadeNode, CreateNodeInstance, a_effect, a_secondary, a_fadeNode, a_skinned, a_parent: GUESS(low); as in merged headers that name the same addresses
// g_decalManager21a3df8, g_processLists219e570, g_shadowSceneNode20d68b0, g_updateTime219e5f0, g_unk20b2f10, NiRTTI_21a3e10: GUESS(low); as in merged headers
// Function4b2320, Function4b0dc0, a_geometry, a_textureSet, a_blend: GUESS(low)
// BSTempEffectNiPtrArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); src/f4staging/f4blk_140f10000_9_o2.cpp:1508
// BSTArray, AddUninitialized, RemoveAll, MoveItems, AddFrom: from the included bscore/BSTArray_ce0980.h, labelled there
// Append, RemoveAt, a_index, index, g_fadingDecals31eca78, g_fadingDecalCount31eca70, g_permanentDecals31eca90: GUESS(low)
// SetScale: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as a free function here
// a_scale, kStateFinished, kMemContextDecals, context, second, group, parent, found, child, i, fadeNode, scale, scene, data, unk68: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <new>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_ce0980.h"
#include "gamebryo/nimain/NiAVObject_150ed00.h"
#include "gamebryo/nimain/NiPointer_194880.h"

class BGSTextureSet;
class TESObjectCELL;

class BSGeometry : public NiAVObject
{
public:
    NiAVObject* Clone();  // callee at 0xedc850
};

class BSTriShape : public BSGeometry
{
};

// An effect that lives for a limited time in a cell. The slots after the one used are left out.
class BSTempEffect : public NiObject
{
public:
    virtual void        Initialize();          // 25
    virtual void        Attach();              // 26
    virtual void        Detach();              // 27
    virtual bool        Update(float a_arg1);  // 28
    virtual NiAVObject* Get3D() const;         // 29

    float          lifetime;     // 10
    TESObjectCELL* cell;         // 18
    float          age;          // 20
    bool           initialized;  // 24
    std::uint32_t  effectID;     // 28
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

// The node that the decals of one object hang on.
class BGSDecalNode : public NiNode
{
public:
    virtual std::uint8_t Unk_3E();                                          // 3E
    virtual void         AttachDecal(BSTempEffect* a_decal, bool a_firstAvail);  // 3F

    void AddDecal(BSTempEffect* a_decal);  // callee at 0x2036e0; the merged unit of that address calls it BSCullingProcess::AppendNonAccum, but here a decal node hands it a decal
};

class BGSDecalManager
{
public:
    BGSDecalNode* CreateNodeInstance(NiNode* a_parent, bool a_skinned);  // callee at 0x1ff7e0
};

class ProcessLists
{
public:
    void AddEffect(BSTempEffect* a_effect);  // callee at 0x784ad0
};

class ShadowSceneNode : public NiNode
{
public:
    void AttachObjectToList(NiAVObject* a_object, bool a_secondary);  // callee at 0x150e780
};

// A list of effects that holds a reference to each. The merged array would take an element out without giving its
// reference back, so this list has a RemoveAt of its own.
class BSTempEffectNiPtrArray : public BSTArray<NiPointer<BSTempEffect>>
{
public:
    // Appends an effect here, where AddFrom is a function of the game for the same step. A list that cannot grow stays as it is.
    void Append(BSTempEffect* a_effect)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), _capacity, sizeof(NiPointer<BSTempEffect>));
        if (index != kNotFound) {
            new (data() + index) NiPointer<BSTempEffect>(a_effect);
        }
    }

    // Lets go of the effect at an index and takes it out, keeping the order of the rest.
    void RemoveAt(std::uint32_t a_index)
    {
        if (_size == 1) {
            RemoveAll();
        } else {
            data()[a_index].~NiPointer();
            MoveItems(_data, a_index, a_index + 1, _size - a_index - 1, sizeof(NiPointer<BSTempEffect>));
            --_size;
        }
    }
};

// A decal that lies on a shape without a skin.
class BSTempEffectSimpleDecal : public BSTempEffect
{
public:
    static constexpr std::uint32_t kStateFinished = 7;

    bool FinalizeGeometry();                                                                  // compared: 0x4b1ec0
    void Function4b2320(BSGeometry* a_geometry, BGSTextureSet* a_textureSet, bool a_blend);  // callee at 0x4b2320
    void Function4b0dc0();                                                                    // callee at 0x4b0dc0

    std::uint8_t          unk30[0x18];   // 030
    NiPointer<NiAVObject> effect3D;      // 048
    std::uint32_t         state;         // 050
    bool                  permanent;     // 054
    bool                  unk55;         // 055
    bool                  unk56;         // 056
    BGSTextureSet*        textureSet;    // 058
    BGSTextureSet*        textureSet2;   // 060
    std::uint8_t          unk68[0x108];  // 068
    BGSDecalNode*         decalNode;     // 170
    NiPointer<BSTriShape> avShape;       // 178
};
static_assert(offsetof(BSTempEffectSimpleDecal, effect3D) == 0x48, "BSTempEffectSimpleDecal::effect3D offset");
static_assert(offsetof(BSTempEffectSimpleDecal, textureSet) == 0x58, "BSTempEffectSimpleDecal::textureSet offset");
static_assert(offsetof(BSTempEffectSimpleDecal, avShape) == 0x178, "BSTempEffectSimpleDecal::avShape offset");

extern BGSDecalManager* g_decalManager21a3df8;     // data at 0x21a3df8
extern ProcessLists*    g_processLists219e570;     // data at 0x219e570
extern ShadowSceneNode* g_shadowSceneNode20d68b0;  // data at 0x20d68b0
extern const NiRTTI     NiRTTI_21a3e10;         // data at 0x21a3e10; the type record of BGSDecalNode
extern float            g_updateTime219e5f0;    // data at 0x219e5f0
extern std::int32_t     g_unk20b2f10;           // data at 0x20b2f10; the most decals that may wait to fade

extern BSTempEffectNiPtrArray g_fadingDecals31eca78;       // data at 0x31eca78; the oldest is the first to go
extern std::int32_t   g_fadingDecalCount31eca70;   // data at 0x31eca70
extern BSTempEffectNiPtrArray g_permanentDecals31eca90;    // data at 0x31eca90

// Hangs an object below a fade node.
void AttachBSFadeNode(NiAVObject* a_object, BSFadeNode* a_fadeNode);  // callee at 0x14e7f80
