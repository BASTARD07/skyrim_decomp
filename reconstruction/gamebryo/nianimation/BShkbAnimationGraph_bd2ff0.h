// Source exposure: mixed (community declarations; sibling sources; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: declarations only; the base classes are those of the image's run-time type information, the slot counts those of the classes' virtual tables
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSIRagdollDriver, BShkbAnimationGraph: EXE_RTTI; BShkbAnimationGraph is a partial view
// HasRagdoll, AddRagdollToWorld, RemoveRagdollFromWorld, SetWorld, ResetRagdoll, Unk_06, SetRagdollConstraintsFromBhkConstraints, SetMotionType, Unk_09, ToggleSyncOnUpdate, Unk_0B, ToggleConstraints, Unk_0D, a_disable, a_world, a_motionType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// characterInstance, physicsWorld, hkbCharacter, ragdollDriver, hkbRagdollDriver, hkaRagdollInstance, bhkWorld, BSTransformDeltaEvent, BSAnimationGraphEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BShkbAnimationGraph::Functionbd2ff0, BShkbAnimationGraph::Functionbd0690, BShkbAnimationGraph::GetRagdoll, arWriteTo, abSaveClipInfo, unk00, unk38, unk160: GUESS(low)
// BSIntrusiveRefCounted: from bscore/BSTSmartPointer_8f9eb0.h; BSTEventSource: from leaves/BSTEventSource.h; BSFixedString: from bscore/BSFixedString.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTSmartPointer_8f9eb0.h"
#include "leaves/BSTEventSource.h"

class IAnimationStreamWrite;
class bhkWorld;
class hkaRagdollInstance;
class hkbRagdollDriver;
struct BSAnimationGraphEvent;
struct BSTransformDeltaEvent;

class BSIRagdollDriver
{
public:
    virtual ~BSIRagdollDriver();                                 // 00
    virtual bool HasRagdoll() = 0;                               // 01
    virtual bool AddRagdollToWorld() = 0;                        // 02
    virtual bool RemoveRagdollFromWorld() = 0;                   // 03
    virtual void SetWorld(bhkWorld* a_world) = 0;                // 04
    virtual void ResetRagdoll() = 0;                             // 05
    virtual void Unk_06() = 0;                                   // 06
    virtual void SetRagdollConstraintsFromBhkConstraints() = 0;  // 07
    virtual void SetMotionType(std::int32_t a_motionType) = 0;   // 08
    virtual void Unk_09() = 0;                                   // 09
    virtual void ToggleSyncOnUpdate(bool a_disable) = 0;         // 0A
    virtual void Unk_0B() = 0;                                   // 0B
    virtual void ToggleConstraints(bool a_disable) = 0;          // 0C
    virtual void Unk_0D() = 0;                                   // 0D
};

// The character a graph moves.
// Partial view: the base class hkReferencedObject is left out.
class hkbCharacter
{
public:
    std::uint64_t     unk00[6];       // 00
    hkbRagdollDriver* ragdollDriver;  // 30
    std::uint64_t     unk38[13];      // 38
};
static_assert(sizeof(hkbCharacter) == 0xA0, "hkbCharacter size");

// One behavior graph and the character it moves.
class BShkbAnimationGraph :
    public BSIRagdollDriver,                       // 000
    public BSIntrusiveRefCounted,                  // 008
    public BSTEventSource<BSTransformDeltaEvent>,  // 010
    public BSTEventSource<BSAnimationGraphEvent>   // 068
{
public:
    bool RemoveRagdollFromWorld() override;  // 03, 0xbd3a00

    const BSFixedString& Functionbd2ff0() const;  // callee at 0xbd2ff0; returns a global string, guess: the name of the graph's kind
    bool Functionbd0690(IAnimationStreamWrite& arWriteTo, bool abSaveClipInfo) const;  // callee at 0xbd0690; writes the graph to the stream

    // The ragdoll of the character's driver, or null without a driver.
    hkaRagdollInstance* GetRagdoll() const;

    hkbCharacter  characterInstance;  // 0C0
    std::uint64_t unk160[27];         // 160
    bhkWorld*     physicsWorld;       // 238
};
static_assert(offsetof(BShkbAnimationGraph, characterInstance) == 0xC0, "BShkbAnimationGraph::characterInstance offset");
static_assert(offsetof(BShkbAnimationGraph, physicsWorld) == 0x238, "BShkbAnimationGraph::physicsWorld offset");
