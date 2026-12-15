// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysHavokUpdateModifier, NiPSysMeshUpdateModifier, NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPSysHavokUpdateModifier::Functionf9dc20: GUESS(low); the body is the class's non-deleting destructor
// NiRefObject, NiRefObject::_refCount, ::DeleteThis, ::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer: GUESS(low); the smart pointer member whose destructor produces the target's unwind state
// unk08, unk48, unk0C, ptr50: GUESS(low)
// NiPointer::_ptr: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 resembles NiRefObject::DecRefCount (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 resembles NiRefObject::DecRefCount (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:18771 resembles NiPointer::~NiPointer (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstdint>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void DecRefCount()
    {
        // atomic: the count is shared between threads
        if (_InterlockedDecrement(&_refCount) == 0) {
            DeleteThis();
        }
    }

    // volatile: the interlocked intrinsics take a volatile long pointer
    volatile long _refCount;  // 08
    std::uint32_t unk0C;
};

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        T* const prev = _ptr;
        if (prev) {
            prev->DecRefCount();
        }
    }

    T* _ptr;
};

class NiObject
{
public:
    virtual ~NiObject();
};

class NiPSysMeshUpdateModifier : public NiObject
{
public:
    virtual ~NiPSysMeshUpdateModifier();

    std::uint8_t unk08[0x40];  // 08
    NiObject* unk48;           // 48
};

class BSPSysHavokUpdateModifier : public NiPSysMeshUpdateModifier
{
public:
    virtual ~BSPSysHavokUpdateModifier();  // compared: 0xf9dc20

    NiPointer<NiRefObject> ptr50;  // 50
};
static_assert(sizeof(BSPSysHavokUpdateModifier) == 0x58, "BSPSysHavokUpdateModifier size");
