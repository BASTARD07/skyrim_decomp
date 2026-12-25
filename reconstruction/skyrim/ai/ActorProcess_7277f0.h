// Source exposure: mixed (pinned-image listing, community headers, CrashLogger PDB names, sibling sources).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e78710.cpp:117
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/middlehighprocess.cpp:3399
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_0_f4.cpp:232 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24); CommonLibSSE-NG calls the class AIProcess
// AIProcess::UpdateDeferredHideDismemberedLimbs, AIProcess::apActor, AIProcess::afDeltaTime, HideDismemberedLimb, aeLimbIndex, apDismemberedLimbRoot, apReplacementLimb, abExplosion: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// DeferredHideLimb, dismemberTimer, limbIndex, dismemberedLimbRoot, replacementLimb, next, explosion, MiddleHighProcessData, headDeferredHideLimb, AIProcess::middleHigh, AIProcess::middleLow, NiNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// VATS, VATSMode, VATS_MODE, kKillCam: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// Function697450: GUESS(low); the name the merged unit skyrim_shared/actors/PlayerCharacter gives the callee, a_node, a_flag from there too
// g_vats31a5720: GUESS(low); the name of the merged unit ActorProcess_724450
// g_hideLimbDelay20a6c78, g_hideLimbDelayKillCam20a6c90, VATS::unk000, MiddleHighProcessData::unk000: GUESS(low); two game settings, guess: how long a limb may wait to be hidden
// NiRefObject, NiRefObject::~NiRefObject, DeleteThis, DecRefCount, _refCount, NiPointer, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetRefCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// count: GUESS(low); as in the merged gamebryo/nimain/NiPointer.h, whose form DecRefCount and ~NiPointer follow
// Setting450e00: declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bsmain/Setting450e00.h"

// A counted scene object; the last holder deletes it.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Tells how many hold the object.
    std::uint32_t GetRefCount() const { return _refCount; }

    // Gives up one hold on the object.
    void DecRefCount()
    {
        // the count is shared across threads
        const long count = _InterlockedDecrement(reinterpret_cast<long*>(&_refCount));
        if (count == 0) {
            DeleteThis();
        }
    }

    std::uint32_t _refCount;  // 08
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// Holds one count on an object.
template <class T>
class NiPointer
{
public:
    // Lets the object go.
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    // Reads the held pointer.
    operator T*() const { return _ptr; }
    // Reaches the held object.
    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

// A scene node; only its reference count is used here, and the classes between the two are left out.
class NiNode : public NiRefObject
{
};

// An actor. Partial view: only these two callees; the bases and the members are left out.
class Actor
{
public:
    void Function697450(NiNode* a_node, bool a_flag);  // 0x697450
    void HideDismemberedLimb(std::uint32_t aeLimbIndex, NiNode* apDismemberedLimbRoot, NiNode* apReplacementLimb, bool abExplosion);  // 0x697870
};

// A limb that is to be hidden once nobody else shows it, or once it waited long enough.
struct DeferredHideLimb
{
    float             dismemberTimer;       // 00
    std::uint32_t     limbIndex;            // 04
    NiPointer<NiNode> dismemberedLimbRoot;  // 08
    NiPointer<NiNode> replacementLimb;      // 10
    DeferredHideLimb* next;                 // 18
    bool              explosion;            // 20
};
static_assert(sizeof(DeferredHideLimb) == 0x28, "DeferredHideLimb size");

struct MiddleHighProcessData
{
    std::uint8_t      unk000[0x198];         // 000
    DeferredHideLimb* headDeferredHideLimb;  // 198
};
static_assert(offsetof(MiddleHighProcessData, headDeferredHideLimb) == 0x198, "MiddleHighProcessData::headDeferredHideLimb offset");

struct MiddleLowProcessData;

class ActorProcess
{
public:
    void UpdateDeferredHideDismemberedLimbs(Actor* apActor, float afDeltaTime);  // compared: 0x7277f0

    MiddleLowProcessData*  middleLow;   // 00
    MiddleHighProcessData* middleHigh;  // 08
};
static_assert(offsetof(ActorProcess, middleHigh) == 0x08, "ActorProcess::middleHigh offset");

class VATS
{
public:
    enum VATS_MODE : std::uint32_t
    {
        kKillCam = 4
    };

    std::uint64_t unk000[4];  // 00
    VATS_MODE     VATSMode;   // 20
};
static_assert(offsetof(VATS, VATSMode) == 0x20, "VATS::VATSMode offset");

extern VATS* g_vats31a5720;

extern Setting450e00 g_hideLimbDelay20a6c78;
extern Setting450e00 g_hideLimbDelayKillCam20a6c90;
