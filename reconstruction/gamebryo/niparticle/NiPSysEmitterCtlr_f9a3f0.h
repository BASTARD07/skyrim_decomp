// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject, NiObject, NiInterpolator, NiTimeController, NiPSysModifierCtlr, NiPSysEmitterCtlr: EXE_RTTI
// NiRefObject, NiObject, NiInterpolator, NiTimeController, NiPSysModifierCtlr, NiPSysEmitterCtlr, NiPointer, NiCloningProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the slots and members the body needs
// DeleteThis, CreateClone, IncRefCount, DecRefCount, CopyMembers, flags, phase, _refCount, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// visibilityInterpolator, unk12, unk1C, kCycleTypeMask, kMaxRandomPhase, a_rhs, a_dest, a_cloning, old, count: GUESS(low); Unk_02 to Unk_16
#pragma once

#include <cstdint>
#include <intrin.h>

class NiCloningProcess;

class NiRefObject
{
public:
    virtual ~NiRefObject();      // 00
    virtual void DeleteThis();   // 01

    // References are shared across threads, so the count is updated atomically.
    void IncRefCount() { _InterlockedIncrement(&_refCount); }

    // References are shared across threads, so the count is updated atomically; the last holder deletes the object.
    void DecRefCount()
    {
        // Atomic decrement: the count is shared across threads.
        const std::uint32_t count = _InterlockedDecrement(&_refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long _refCount;  // 08
};

class NiObject : public NiRefObject
{
public:
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual NiObject* CreateClone(NiCloningProcess& a_cloning);  // 17
};

template <class T>
class NiPointer
{
public:
    // Holds a_rhs and releases the previously held object.
    NiPointer& operator=(T* a_rhs)
    {
        T* const old = _ptr;
        if (old != a_rhs) {
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            _ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    explicit operator bool() const { return _ptr != nullptr; }
    T* operator->() const { return _ptr; }

    T* _ptr;
};

class NiInterpolator : public NiObject
{
};

class NiTimeController : public NiObject
{
public:
    // Guess: the cycle-type bits of flags; zero is the looping cycle.
    static constexpr std::uint16_t kCycleTypeMask = 0x6;

    std::uint16_t flags;      // 10
    std::uint8_t  unk12[6];   // 12
    float         phase;      // 18
    std::uint8_t  unk1C[0x44];  // 1C
};

class NiPSysModifierCtlr : public NiTimeController
{
public:
    void CopyMembers(NiPSysModifierCtlr* a_dest, NiCloningProcess& a_cloning);
};

class NiPSysEmitterCtlr : public NiPSysModifierCtlr
{
public:
    void CopyMembers(NiPSysEmitterCtlr* a_dest, NiCloningProcess& a_cloning);

    NiPointer<NiInterpolator> visibilityInterpolator;  // 60
};
static_assert(sizeof(NiTimeController) == 0x60, "visibilityInterpolator offset");
