// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the smart pointer release named in the .cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPick, Results, Record, NiTScrapArray, NiTArray, _data, _capacity, _freeIdx, _size, _growthSize, object, intersect, normal, distance, resultsCount: CRASHLOGGER_PDB(59818@2026.10.24); NiPick is a partial view, the arrays are reduced to this one element type
// NiAVObject: EXE_RTTI
// NiRefObject, NiRefObject::~NiRefObject, DeleteThis, DecRefCount, _refCount, NiPointer, _ptr, NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function156ad00, GetAt, a_memory, a_index, count, i, unk0C: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiSwitchNode.h:18 resembles NiTArray::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffect.cpp:263 resembles NiTArray::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403c4ce0.cpp:529 resembles NiTArray::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nipick.cpp:70 (opened after the draft matched; the destructor there has the same shape; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>
#include <intrin.h>

void Function156ad00(void* a_memory);  // callee at 0x156ad00; guess: gives a scrap block back

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Gives up one reference; the last one deletes the object.
    void DecRefCount()
    {
        // the count is shared between threads
        const long count = _InterlockedDecrement(&_refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: changed only through the interlocked intrinsics
    volatile long _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

class NiAVObject : public NiRefObject
{
};

template <class T>
class NiPointer
{
public:
    // Releases the object still held.
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    T* _ptr;  // 00
};

class NiPoint3
{

public:
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// An array of pointers whose storage comes from the scrap heap.
template <class T>
class NiTArray
{
public:
    // Reads one entry.
    T GetAt(std::uint32_t a_index) const { return _data[a_index]; }

    // Gives the storage back.
    virtual ~NiTArray() { Function156ad00(_data); }

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

template <class T>
class NiTScrapArray : public NiTArray<T>
{
};

class NiPick
{
public:
    // One hit of a pick.
    class Record
    {
    public:
        NiPointer<NiAVObject> object;     // 00
        NiPoint3              intersect;  // 08
        NiPoint3              normal;     // 14
        float                 distance;   // 20
    };
    static_assert(sizeof(Record) == 0x28, "Record size");

    class Results : public NiTScrapArray<Record*>
    {
    public:
        ~Results() override;

        std::uint32_t resultsCount;  // 18
    };
    static_assert(sizeof(Results) == 0x20, "Results size");
};
