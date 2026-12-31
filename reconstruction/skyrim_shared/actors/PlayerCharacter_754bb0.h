// Source exposure: mixed (pinned image, community and CrashLogger declarations via project headers; Fallout 4 sibling named by the origin check only).
// Code origin: original reconstruction using the project's reference and counted pointer headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, BipedAnim, NiAVObject, NiLight: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// flags, parent, DeleteThis, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); counted base flattened here.
// Scene, LightSource: STANDIN GUESS(low)
// Function754bb0, Function2e7570, first, third, GetLight, UpdateLight, light, g_scene20d68b0: GUESS(low)
// refCount, remaining, firstPerson, biped, source, unknown*: GUESS(low)
// BIPOBJECT, item, addon, part, skinTexture, partClone, weaponManager, root, objects, bufferedObjects, actorRef, NiNode, TESObjectARMA, TESModel, BGSTextureSet, WeaponAnimationGraphManagerHolder: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via BipedAnim_739a40.h, whose node and pointer definitions conflict with this reference header.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141290000_4_f4.cpp:921 resembles NiAVObject::DecRefCount (found by the origin check, not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once
#include "bscore/BSTSmartPointer_739a40.h"
#include "skyrim_shared/refs/TESObjectREFR_180a90.h"

class NiAVObject
{
public:
    virtual ~NiAVObject();
    virtual void DeleteThis();
    long refCount;
    // Drop one reference and destroy the node on the final release.
    void DecRefCount()
    {
        // Atomic decrement of the shared reference count.
        const long remaining = _InterlockedDecrement(&refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }
    unsigned char unknown0C[0x24];
    NiAVObject* parent;
    unsigned char unknown38[0xBC];
    unsigned flags;
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "parent node");
static_assert(offsetof(NiAVObject, flags) == 0xF4, "node flags");
class NiLight;
struct LightSource
{
    unsigned char unknown00[0x48];
    NiLight* light;
};
class Scene
{
public:
    void UpdateLight(NiAVObject*, bool, bool);
};
extern Scene* g_scene20d68b0;

class NiNode;
class TESObjectARMA;
class TESModel;
class BGSTextureSet;
class WeaponAnimationGraphManagerHolder;
struct BIPOBJECT
{
    TESForm* item;
    TESObjectARMA* addon;
    TESModel* part;
    BGSTextureSet* skinTexture;
    NiPointer<NiAVObject> partClone;
    unsigned char unknown28[0x38];
    WeaponAnimationGraphManagerHolder* weaponManager;
    unsigned char unknown68[0x10];
};
static_assert(sizeof(BIPOBJECT) == 0x78, "biped object");
class BipedAnim : public BSIntrusiveRefCounted
{
public:
    ~BipedAnim();
    void GetLight(bool, NiPointer<NiAVObject>&);
    NiNode* root;
    BIPOBJECT objects[42];
    BIPOBJECT bufferedObjects[42];
    BSPointerHandle<TESObjectREFR> actorRef;
    unsigned unknown2774;
};
static_assert(offsetof(BipedAnim, actorRef) == 0x2770, "biped actor handle");
static_assert(sizeof(BipedAnim) == 0x2778, "biped size");

class PlayerCharacter : public TESObjectREFR
{
public:
    void Function754bb0();
    void Function2e7570(NiLight*);
    unsigned char unknownA0[0x908];
    LightSource* first;
    LightSource* third;
};
static_assert(offsetof(PlayerCharacter, first) == 0x9A8, "light sources");
