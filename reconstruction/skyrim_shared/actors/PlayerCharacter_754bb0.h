// Source exposure: mixed (pinned image, community and CrashLogger declarations via project headers; Fallout 4 sibling named by the origin check only).
// Code origin: original reconstruction using the project's reference and counted pointer headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, BipedAnim, NiAVObject, NiLight: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// flags, parent, DeleteThis, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); counted base flattened here.
// Scene, LightSource: STANDIN GUESS(low)
// SetMotionType: CRASHLOGGER_PDB(59818@2026.10.24); via NiAVObject_104cb90.h, with the node as receiver.
// SetCollision, GetLight, UpdateLight, light, g_scene20d68b0: GUESS(low)
// refCount, remaining, firstPerson, biped, source, unknown*: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141290000_4_f4.cpp:921 resembles NiAVObject::DecRefCount (found by the origin check, not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once
#include "bscore/BSTSmartPointer_739a40.h"
#include "PlayerCharacter_7549e0.h"

class NiAVObject
{
public:
    virtual ~NiAVObject();
    virtual void DeleteThis();
    bool SetMotionType(unsigned, bool, bool, bool);
    void SetCollision(bool, bool, bool);
    long refCount;
    void DecRefCount()
    {
        // The node is shared across threads.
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
class BipedAnim : public BSIntrusiveRefCounted
{
public:
    ~BipedAnim();
    void GetLight(bool, NiPointer<NiAVObject>&);
    // The body parts are not inspected here. The size is used on the last release.
    unsigned char unknown04[0x2774];
};
static_assert(sizeof(BipedAnim) == 0x2778, "biped size");
