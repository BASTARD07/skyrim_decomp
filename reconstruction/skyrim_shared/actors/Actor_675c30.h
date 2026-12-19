// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Actor_675c30, Actor_675c30::Function675c30, BSHandleRefObject_675c30, ActorBase_675c30, NiPointer_675c30, g_setting207ba40_675c30, g_scale18215d4_675c30, g_player675c30, DeleteThis, DecRefCount, GetMountedBy, GetDistanceBetweenSquared, refCount, ptr, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSHandleRefObject_675c30
{
public:
    virtual ~BSHandleRefObject_675c30();
    virtual void DeleteThis();

    // Decrements the reference count and deletes the object if the masked count reaches zero.
    void DecRefCount()
    {
        // Atomically decrement the intrusive handle reference count.
        if ((_InterlockedDecrement(&refCount) & 0x3ff) == 0) {
            DeleteThis();
        }
    }

    // volatile: updated with interlocked operations in this unit
    volatile long refCount;  // 08
};
static_assert(offsetof(BSHandleRefObject_675c30, refCount) == 0x08, "refCount offset mismatch");

class ActorBase_675c30
{
public:
    virtual ~ActorBase_675c30();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(ActorBase_675c30) == 0x20, "ActorBase_675c30 size mismatch");

class Actor_675c30;

struct NiPointer_675c30
{
    // Initializes a null smart pointer.
    NiPointer_675c30()
        : ptr(nullptr)
    {
    }

    // Releases the referenced actor on destruction.
    ~NiPointer_675c30();

    Actor_675c30* ptr;  // 00
};

class Actor_675c30 : public ActorBase_675c30, public BSHandleRefObject_675c30
{
public:
    bool GetMountedBy(NiPointer_675c30& a_out) const;
    float GetDistanceBetweenSquared(const Actor_675c30* a_other, bool a_arg2, bool a_arg3) const;
    bool Function675c30() const;
};

// Releases the referenced actor on destruction.
inline NiPointer_675c30::~NiPointer_675c30()
{
    if (ptr) {
        ptr->DecRefCount();
    }
}

extern float g_setting207ba40_675c30;
extern const float g_scale18215d4_675c30;
extern Actor_675c30* g_player675c30;
