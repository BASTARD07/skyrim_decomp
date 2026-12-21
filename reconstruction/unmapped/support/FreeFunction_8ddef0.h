// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SubmitRef8ddef0, ScopedObjBase8ddef0, ScopedObj8ddef0, RefCounted8ddef0, RefPtr8ddef0, unk08, unk10, refCount, ptr, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Submit: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

class RefCounted8ddef0
{
public:
    virtual ~RefCounted8ddef0();

    long refCount;  // 08
};
static_assert(offsetof(RefCounted8ddef0, refCount) == 0x08, "refCount offset");

struct RefPtr8ddef0
{
    RefCounted8ddef0* ptr;  // 00

    explicit RefPtr8ddef0(RefCounted8ddef0* a_ptr)
        : ptr(a_ptr)
    {
        if (ptr != nullptr)
        {
            // Atomically increment target reference count.
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    ~RefPtr8ddef0()
    {
        RefCounted8ddef0* target = ptr;
        if (target != nullptr)
        {
            // Atomically decrement target reference count.
            if (_InterlockedDecrement(&target->refCount) == 0)
            {
                delete target;
            }
        }
    }
};
static_assert(sizeof(RefPtr8ddef0) == 0x08, "RefPtr8ddef0 size");

class ScopedObjBase8ddef0
{
public:
    virtual ~ScopedObjBase8ddef0()
    {
    }
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Submit(RefPtr8ddef0* a_ref);  // 60

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(ScopedObjBase8ddef0) == 0x18, "ScopedObjBase8ddef0 size");

class ScopedObj8ddef0 : public ScopedObjBase8ddef0
{
public:
    ScopedObj8ddef0();
    virtual ~ScopedObj8ddef0() override;
    virtual void Submit(RefPtr8ddef0* a_ref) override;  // 60
};

void SubmitRef8ddef0(RefPtr8ddef0* a_src);  // compared: 0x8ddef0
