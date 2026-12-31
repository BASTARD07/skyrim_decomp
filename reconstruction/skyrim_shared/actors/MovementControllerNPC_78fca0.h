// Source exposure: mixed (community declarations, executable RTTI, the pinned image and public Fallout 4 sibling similarities).
// Code origin: declarations and inline functions from the ActorMover units, including ActorMover_791b50.h.
// Adapted bodies: none. The reference counting follows the actor mover units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorMover, Actor, MovementControllerNPC: EXE_RTTI
// BSTSmartPointer, ActorMover::actor, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementInterfaceKey, QueryInterface, AddReference, Release, references, Unk01, Unk02, key, object: GUESS(low)
// Request3350988, MovementStateQuery3350988, Query01, Query03, Query04, Query09, Query0A, Query0B, Query0C, Query0D, a_request, a_outFlag: GUESS(low)
// Function78fca0, Function790790, Function790a90, Function791750, Function791800, Function7918b0, Function7919f0, Function791b50, Function791c00, Function791db0: GUESS(low)
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h, for MovementControllerNPC::Release (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14124b860.cpp:63 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:154 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Actor;
class Request3350988;
struct MovementInterfaceKey;

class MovementControllerNPC
{
public:
    virtual ~MovementControllerNPC();  // 00
    virtual void Unk01();              // 01
    virtual void Unk02();              // 02
    // Returns the controller's implementation of the interface the key names, or null.
    virtual void* QueryInterface(const MovementInterfaceKey* key);  // 03

    // Adds one reference.
    void AddReference()
    {
        _InterlockedIncrement(&references);  // shared across threads
    }

    // Drops one reference and returns how many remain.
    long Release()
    {
        return _InterlockedDecrement(&references);  // shared across threads
    }

    // 08
    // volatile: updated with interlocked operations in this unit
    volatile long references;
};

// Shares ownership of an object that counts its references; the last pointer to go deletes it.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : _ptr(nullptr) {}

    BSTSmartPointer(const BSTSmartPointer& other) :
        _ptr(other._ptr)
    {
        if (_ptr) {
            _ptr->AddReference();
        }
    }

    ~BSTSmartPointer()
    {
        T* const object = _ptr;
        if (object && object->Release() == 0) {
            delete object;
        }
    }

    T* operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    // 00
    T* _ptr;
};

class MovementStateQuery3350988
{
public:
    virtual ~MovementStateQuery3350988();  // 00
    // Stores a counted object in the argument.
    virtual bool Query01(BSTSmartPointer<Request3350988>& a_request);  // 01
    virtual void Unk02();  // 02
    virtual std::int32_t Query03(const BSTSmartPointer<Request3350988>& a_request);  // 03
    virtual std::int32_t Query04(const BSTSmartPointer<Request3350988>& a_request);  // 04
    virtual void Unk05();  // 05
    virtual void Unk06();  // 06
    virtual void Unk07();  // 07
    virtual void Unk08();  // 08
    virtual bool Query09();  // 09
    virtual bool Query0A();  // 0A
    virtual bool Query0B();  // 0B
    virtual bool Query0C();  // 0C
    virtual bool Query0D();  // 0D
};

class ActorMover
{
public:
    virtual ~ActorMover();

    bool Function78fca0(void* request);  // compared: 0x78fca0
    void Function790790();  // compared: 0x790790
    bool Function790a90();  // compared: 0x790a90
    bool Function791750();  // compared: 0x791750
    bool Function791800();  // compared: 0x791800
    bool Function791c00();  // compared: 0x791c00
    bool Function791db0();  // compared: 0x791db0
    bool Function791b50();  // compared: 0x791b50

    // Asks the controller two questions about its current request; returns the first answer and stores the second if a_outFlag
    // is given. Both are true without a controller or interface, and false when a_request is not the current request.
    bool Function7918b0(const BSTSmartPointer<Request3350988>& a_request, bool* a_outFlag);  // compared: 0x7918b0
    // The same question; a request that is not the current one is handed to the controller as its goal.
    bool Function7919f0(const BSTSmartPointer<Request3350988>& a_request, bool* a_outFlag);  // compared: 0x7919f0

    // 08
    Actor* actor;
};
static_assert(offsetof(ActorMover, actor) == 0x08, "ActorMover actor offset");
static_assert(sizeof(ActorMover) == 0x10, "ActorMover size");
