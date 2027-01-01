// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; a Fallout 4 sibling line named by the origin check).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142796430.cpp:121 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check when the shared header was split out, without opening that file; whether the original draft used it is not recorded; CC0-1.0)
// ActorProcess: CRASHLOGGER_PDB(59818@2026.10.24); the type of currentProcess is named AIProcess in skyrim_shared/actors/Actor_6d32c0.h
// Actor::GetActorMover: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESObjectREFR, TESObjectREFR::Get3D1, MagicTarget, ActorValueOwner, ActorValueOwner::GetActorValue, ActorValue, ActorValue::kHealth, ActorState, ActorState::actorState1, ActorState::actorState2, IAnimationGraphManagerHolder, IAnimationGraphManagerHolder::GetGraphVariableImpl3, BSTEventSink, BSTEventSink::ProcessEvent, BSTEventSource, BSEventNotifyControl, BSEventNotifyControl::kContinue, BSAnimationGraphEvent, TESRace, NiAVObject, ActorMover, Actor, Actor::BOOL_FLAGS, Actor::BOOL_FLAGS::kBribedByPlayer, Actor::BOOL_FLAGS::kAttackOnSight, Actor::CalcArmorRating, Actor::currentProcess, Actor::intimidateBribeDayStamp, Actor::race, Actor::boolFlags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Function6a5040: GUESS(low)
// PathingRequestFlyLand: EXE_RTTI
// BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PathingRequest, PathingRequest::GetTypeId, PathingRequest::refCount, PathingRequest::gap0C, PathingRequestFlyLand::Function4f6ed0, PathingRequestFlyLand::unk138, ActorMover::Function792040, outRequest, ptr: GUESS(low)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in bscore/BSFixedString.h
// Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "Actor_6d32c0.h"

static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, intimidateBribeDayStamp) == 0x184, "Actor::intimidateBribeDayStamp offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

#include <intrin.h>

class PathingRequest
{
public:
    virtual ~PathingRequest();                // 00
    virtual std::uint32_t GetTypeId() const;  // 01

    long         refCount;      // 08
    std::uint8_t gap0C[0x12C];  // 0C
};
static_assert(offsetof(PathingRequest, refCount) == 0x08, "PathingRequest::refCount offset");
static_assert(sizeof(PathingRequest) == 0x138, "PathingRequest size");

class PathingRequestFlyLand : public PathingRequest
{
public:
    static std::uint32_t Function4f6ed0();  // compared callee: 0x4f6ed0

    std::uint32_t unk138;  // 138
};
static_assert(offsetof(PathingRequestFlyLand, unk138) == 0x138, "PathingRequestFlyLand::unk138 offset");

template <class T>
class BSTSmartPointer
{
public:
    // Initializes an empty smart pointer.
    BSTSmartPointer() : ptr(nullptr) {}

    // Releases the owned reference if non-null.
    ~BSTSmartPointer()
    {
        T* const object = ptr;
        // atomic refcount: the reference may be shared between threads
        if (object && _InterlockedDecrement(&object->refCount) == 0) {
            delete object;
        }
    }

    // Returns the underlying raw pointer.
    T* get() const { return ptr; }

    // Dereferences the owned object.
    T* operator->() const { return ptr; }

    // Returns true when holding a non-null pointer.
    explicit operator bool() const { return ptr != nullptr; }

private:
    T* ptr;  // 00
};

class ActorMover
{
public:
    void Function792040(BSTSmartPointer<PathingRequest>& outRequest);  // compared callee: 0x792040
};
