// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysHavokUpdateModifier::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPSysHavokUpdateModifier, NiPSysMeshUpdateModifier, NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, NiRefObject::_refCount, ::DeleteThis, ::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk48, unk50, unk08: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3 include/NiRefObject_inline.h:32 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/bssystem/archive.cpp:7827 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it)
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
    virtual ~BSPSysHavokUpdateModifier();  // compared (scalar deleting): 0xf9e330

    NiRefObject* unk50;  // 50
};
static_assert(sizeof(BSPSysHavokUpdateModifier) == 0x58, "BSPSysHavokUpdateModifier size");
