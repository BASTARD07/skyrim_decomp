// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IAnimationGraphManagerHolder, GetAnimationGraphManagerImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RefCountedObject553030, RefPtr553030, Arg553030, refCount, ptr: GUESS(low) STANDIN
// HelperBC1100: GUESS(low); unresolved callee, name carries its RVA
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class RefCountedObject553030
{
public:
    virtual ~RefCountedObject553030();  // 00

    // Reference count, changed with interlocked operations from several threads.
    volatile long refCount;  // 08
};

// Owning pointer: drops its reference when it leaves scope.
class RefPtr553030
{
public:
    RefPtr553030() : ptr(nullptr) {}

    ~RefPtr553030()
    {
        RefCountedObject553030* object = ptr;
        if (object) {
            // Atomically drops one reference; the thread that saw the last one deletes the object.
            if (_InterlockedExchangeAdd(&object->refCount, -1) == 1) {
                delete object;
            }
        }
    }

    RefCountedObject553030* ptr;  // 00
};

class Arg553030
{
public:
    virtual ~Arg553030();              // 00
    virtual void Slot01();             // 01
    virtual void Slot02();             // 02
    virtual void Slot03();             // 03
    virtual void Slot04();             // 04
    virtual void Slot05();             // 05
    virtual void Func06(bool* a_flag); // 06
};

void HelperBC1100(RefCountedObject553030* a_manager, Arg553030* a_arg, bool a_flag);

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();                               // 00
    virtual void Unk01();                                                  // 01
    virtual bool GetAnimationGraphManagerImpl(RefCountedObject553030** a_manager);  // 02

    bool Function553030(Arg553030* a_arg, bool a_flag);
};
