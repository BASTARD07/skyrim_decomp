// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; layout names from community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementControllerNPC: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ClassTypeLeaf7a2b00, ClassTypeLeaf7a2b00::QClassType, BSFixedString, Arbiter, ArbiterPointer, Function12155c0, Function7a2f40, Function797dc0, refCount, ptr, Unk_01, Unk01, owner: GUESS(low); the interface subobject sits 0x138 bytes into the movement controller
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

class BSFixedString;

class ClassTypeLeaf7a2b00
{
public:
    static const BSFixedString& QClassType();
};

// Shared movement arbiter; the reference count sits after the vtable pointer.
class Arbiter
{
public:
    virtual ~Arbiter();  // 00
    virtual void Unk01();  // 01

    std::int32_t refCount;  // 08
};

// Intrusive pointer to an arbiter, released on destruction.
class ArbiterPointer
{
public:
    ArbiterPointer() : ptr(nullptr) {}
    ~ArbiterPointer()
    {
        Arbiter* held = ptr;
        if (held && _InterlockedDecrement(reinterpret_cast<volatile long*>(&held->refCount)) == 0) {  // volatile: the reference count is shared between threads
            delete held;
        }
    }

    Arbiter* operator->() const { return ptr; }

    Arbiter* ptr;  // 00
};
static_assert(sizeof(ArbiterPointer) == 8, "ArbiterPointer size");

class MovementControllerNPC
{
public:
    virtual ~MovementControllerNPC();  // 00
    virtual void Unk_01();             // 01

    bool Function12155c0(const BSFixedString& a_classType, ArbiterPointer& a_out);

    void Function797dc0(float a_value);  // compared: 0x797dc0
};
