// Source exposure: mixed (community headers; CrashLogger PDB names and layout; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, AIProcess, Actor::currentProcess, NiPointer, NiPointer::_ptr, BSTSmartPointer, BSTSmartPointer::_ptr, BSTSmartPointer::operator->, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingRequest, BSPathingRequest::restrictions, BSPathingRestrictions, BSPathingRestrictions::avoidNodeArray, Actor::GetActorMover, ActorMover: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingAvoidNodeArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name the merged unit skyrim/ai/AIProcess_6eca70.h uses
// AIProcess::Function6f41d0: GUESS(low); as in skyrim_shared/actors/Character_6a5960.h
// Actor::SetPathfindingGoal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_e_f4.cpp:431
// ActorMover::Function78fca0, BSPathingAvoidNodeArray::refCount, BSPathingAvoidNodeArray::items, BSPathingAvoidNodeArray::capacity, BSPathingAvoidNodeArray::count, BSPathingAvoidNodeArray::IncRef, BSPathingAvoidNodeArray::DecRef, kMemoryContext, Function6f41d0::a_actor, a_avoidNodes, a_request, a_ptr: GUESS(low)
// unk00, unk0C, unk14, unk1C, unk000, unk0A0: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_9_f2.cpp:106 resembles BSPathingAvoidNodeArray::IncRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_9_f2.cpp:112 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:18771 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140260000_4_o2.cpp:540 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_e_f4.cpp:36 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"

class Actor;
struct BSPathingAvoidNode;

// The places a path keeps away from: an engine array with a reference count behind it.
class BSPathingAvoidNodeArray
{
public:
    ~BSPathingAvoidNodeArray();  // callee at 0x46cf60

    void IncRef()
    {
        // the count is shared between threads, so it changes atomically
        _InterlockedIncrement(&refCount);
    }

    void DecRef()
    {
        // the count is shared between threads, so it changes atomically
        if (_InterlockedDecrement(&refCount) == 0) {
            delete this;
        }
    }

    BSPathingAvoidNode* items;     // 00
    std::uint32_t       capacity;  // 08
    std::uint32_t       unk0C;     // 0C
    std::uint32_t       count;     // 10
    std::uint32_t       unk14;     // 14
    long                refCount;  // 18
    std::uint32_t       unk1C;     // 1C
};
static_assert(sizeof(BSPathingAvoidNodeArray) == 0x20, "BSPathingAvoidNodeArray size");

// A smart pointer that holds one reference to its object.
template <class T>
class NiPointer
{
public:
    explicit NiPointer(T* a_ptr) : _ptr(a_ptr)
    {
        if (a_ptr) {
            a_ptr->IncRef();
        }
    }

    ~NiPointer()
    {
        T* const held = _ptr;
        if (held) {
            held->DecRef();
        }
    }

    // Takes a reference to the other pointer's object, then drops the old one.
    NiPointer& operator=(const NiPointer& a_rhs)
    {
        if (_ptr != a_rhs._ptr) {
            T* const old = _ptr;
            T* const next = a_rhs._ptr;
            if (next) {
                next->IncRef();
            }
            _ptr = next;
            if (old) {
                old->DecRef();
            }
        }
        return *this;
    }

    T* get() const noexcept { return _ptr; }

private:
    T* _ptr;  // 00
};

// Partial view: only the places to avoid are named.
struct BSPathingRestrictions
{
    NiPointer<BSPathingAvoidNodeArray> avoidNodeArray;  // 00
};

// Partial view up to the restrictions.
class BSPathingRequest
{
public:
    std::uint8_t          unk000[0x98];  // 000
    BSPathingRestrictions restrictions;  // 098
};
static_assert(offsetof(BSPathingRequest, restrictions) == 0x98, "BSPathingRequest::restrictions offset");

// Partial view: the held object only.
template <class T>
class BSTSmartPointer
{
public:
    T* operator->() const noexcept { return _ptr; }
    explicit operator bool() const noexcept { return _ptr != nullptr; }

private:
    T* _ptr;  // 00
};

class ActorMover
{
public:
    bool Function78fca0(const BSTSmartPointer<BSPathingRequest>& a_request);  // callee at 0x78fca0
};

class AIProcess
{
public:
    void Function6f41d0(Actor* a_actor, BSPathingAvoidNodeArray*& a_avoidNodes);  // callee at 0x6f41d0
};

// Partial view.
class Actor
{
public:
    static constexpr std::uint32_t kMemoryContext = 0x4E;

    bool SetPathfindingGoal(const BSTSmartPointer<BSPathingRequest>& a_request);  // compared: 0x6a56b0

    ActorMover* GetActorMover();  // callee at 0x6a5540

    std::uint8_t unk00[0xF8];     // 00
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
