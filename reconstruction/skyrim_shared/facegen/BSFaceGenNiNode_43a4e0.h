// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included headers, labelled there).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_6_f4.cpp:295
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/facegen/bsfacegenninode.cpp:547 (the eye tracking and the nearest actors)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427b0000_c_o2.cpp:638 resembles BSGeometry::GetShaderProperty (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSShaderProperty::GetFadeNode (QFadeNode there) and BSFadeNode::IsVisible from the first cited sibling (CC0-1.0); operator== from CommonLibSSE-NG include/RE/N/NiSmartPointer.h:202, the same as in include/RE/B/BSTSmartPointer.h:241 (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor::currentProcess, BSShaderProperty::fadeNode, BSFadeNode, BSFadeNode::currentFade, unk128, unk12C, operator==: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::GetHeadtrackTarget, ProcessLists::ContainsNearbyActor, IsFaceGenVisible: CRASHLOGGER_PDB(59818@2026.10.24)
// BSShaderProperty::GetFadeNode, BSFadeNode::IsVisible: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// HandleManager18ff80, HandleManager18ff80::value_type, GetSmartPointer, ActorPointer18ff80, HasHeadtrackTarget, ActorFilter, Function672e00, kIgnoreFadeBit, GetIgnoreFade, unk040, unk30, BSNonReentrantSpinLockGuard, BSNonReentrantSpinLockGuard::lock, a_lhs, a_rhs, a_handle, a_out, a_actor, a_count, a_distance, a_filter, a_lock, kFaceGenAnimContext and the locals: GUESS(low)
// g_actor31df300, g_processLists219e570, g_secondsSinceLastFrame3275608, g_flag20b6a90, g_fadeEnabled20d663c, g_morphQueueLock31e76d0, g_morphQueue31e76b8: GUESS(low)
// BSTEventSink, IAnimationGraphManagerHolder, BSAnimationGraphEvent: from the included headers, labelled there
// TESObjectREFR, AIProcess, Actor, ProcessLists, BSShaderProperty: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
#pragma once

#include "bscore/AutoMemContext.h"
#include "bscore/BSNonReentrantSpinLock.h"
#include "bscore/BSTArray_ce0a20.h"
#include "declarations/BSTEventSink.h"
#include "declarations/TESForm.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "skyrim_shared/facegen/BSFaceGenNiNode_439970.h"

template <class T>
bool operator==(const NiPointer<T>& a_lhs, const NiPointer<T>& a_rhs)
{
    return a_lhs.get() == a_rhs.get();
}

// Looks handles up; the image has several copies of the lookup.
template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80, which this function calls
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
};

class AIProcess
{
public:
    BSPointerHandle<TESObjectREFR> GetHeadtrackTarget() const;  // callee at 0x6ff050
};

// Partial view: a character.
class Actor : public TESObjectREFR
{
public:
    bool Function672e00() const;  // callee at 0x672e00; guess: whether the actor talks to the player

    // Whether the actor looks at something.
    bool HasHeadtrackTarget() const { return currentProcess ? currentProcess->GetHeadtrackTarget().handle != 0 : false; }

    std::uint8_t unk040[0xB8];    // 040
    AIProcess*   currentProcess;  // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;

class ProcessLists
{
public:
    using ActorFilter = bool(const BSPointerHandle<Actor>& a_actor);

    // Whether the actor is one of the nearest ones that pass the filter.
    bool ContainsNearbyActor(Actor* a_actor, std::uint32_t a_count, float a_distance, ActorFilter* a_filter);  // callee at 0x77e2f0
};

// Partial view: how a mesh is drawn; the two classes between are left out.
class BSShaderProperty : public NiObjectNET
{
public:
    // The node that fades the mesh out with the distance.
    BSFadeNode* GetFadeNode() const { return fadeNode; }

    std::uint8_t unk30[0x30];  // 30
    BSFadeNode*  fadeNode;     // 60
};
static_assert(offsetof(BSShaderProperty, fadeNode) == 0x60, "BSShaderProperty::fadeNode offset");

extern bool g_fadeEnabled20d663c;  // rva: 0x20d663c

// Partial view: a node that fades out with the distance.
class BSFadeNode : public NiNode
{
public:
    static constexpr std::uint32_t kIgnoreFadeBit = 15;

    bool GetIgnoreFade() const { return (flags >> kIgnoreFadeBit) & 1; }
    bool IsVisible() const { return GetIgnoreFade() || !g_fadeEnabled20d663c || currentFade > 0.0f; }

    float unk128;       // 128
    float unk12C;       // 12C
    float currentFade;  // 130
};
static_assert(offsetof(BSFadeNode, currentFade) == 0x130, "BSFadeNode::currentFade offset");

inline BSShaderProperty* BSGeometry::GetShaderProperty() const { return shaderProperty.get(); }

// Holds the lock for the length of a scope.
class BSNonReentrantSpinLockGuard
{
public:
    explicit BSNonReentrantSpinLockGuard(BSNonReentrantSpinLock& a_lock) : lock(a_lock) { lock.Lock(); }
    ~BSNonReentrantSpinLockGuard() { lock.Unlock(); }

    BSNonReentrantSpinLock& lock;  // 00
};

bool IsFaceGenVisible(const BSPointerHandle<Actor>& a_actor);  // callee at 0x43a950

extern Actor*                                                           g_actor31df300;                 // rva: 0x31df300
extern ProcessLists*                                                    g_processLists219e570;           // rva: 0x219e570
extern float                                                            g_secondsSinceLastFrame3275608;  // rva: 0x3275608
extern bool                                                             g_flag20b6a90;                   // rva: 0x20b6a90
extern BSNonReentrantSpinLock                                           g_morphQueueLock31e76d0;         // rva: 0x31e76d0
extern BSTArray<NiPointer<BSFaceGenNiNode>, BSTArrayHeapAllocator> g_morphQueue31e76b8;             // rva: 0x31e76b8
