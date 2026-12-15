// Source exposure: mixed (community declarations, image RTTI, CrashLogger PDB names and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiMorphData, NiMorphData::~NiMorphData, NiMorphData::MorphTarget: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, NiRefObject::~NiRefObject, NiRefObject::_refCount, NiObject, NiObject::~NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ms_uiObjects: GUESS(low); the count of live reference-counted objects, as in BSFaceGenMorphDataHair_4387f0.h
// NiRefObject::pad0C, NiMorphData::numMorphs, ::numVertices, ::morphTargets, ::unk20, MorphTarget::~MorphTarget, ::unk00: GUESS(low); the array of 0x20-byte targets is the one the listing frees with array delete
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

class NiRefObject
{
public:
    virtual ~NiRefObject()
    {
        // every reference-counted object leaves the live count when destroyed
        _InterlockedDecrement(&ms_uiObjects);
    }

    // volatile: the live-object count is changed by interlocked operations from several threads
    static volatile long ms_uiObjects;

    // volatile: the reference count is changed by interlocked operations from several threads
    volatile long _refCount;  // 08
    std::uint32_t pad0C;      // 0C
};

class NiObject : public NiRefObject
{
public:
    ~NiObject() override {}
};

class NiMorphData : public NiObject
{
public:
    class MorphTarget
    {
    public:
        ~MorphTarget();  // out of line

        std::uint8_t unk00[0x20];  // 00
    };

    NiMorphData();
    // The morph targets are owned here.
    ~NiMorphData() override { delete[] morphTargets; }

    std::uint32_t numMorphs;    // 10
    std::uint32_t numVertices;  // 14
    MorphTarget* morphTargets;  // 18
    std::uint64_t unk20;        // 20
};
static_assert(sizeof(NiMorphData) == 0x28, "NiMorphData size");
