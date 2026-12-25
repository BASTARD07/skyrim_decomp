// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read, except the NiPointer and reference-count helpers, which follow CommonLibSSE-NG (the copy constructor in the order of the listing); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList::GetbhkWorld: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the CrashLogger PDB (59818@2026.10.24) calls this function ExtraDataList::GetHavokWorld
// ExtraDataList, bhkWorld: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what this function uses is declared
// ExtraDataType, ExtraDataType::kHavok, BSExtraData, BSExtraData::GetType, BSExtraData::IsNotEqual, BSExtraData::next, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraHavok, ExtraHavok::GetType, ExtraHavok::world, ExtraHavok::cellMopp, CellMopp: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiRefObject::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer, NiPointer::get, NiPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::GetByType, a_type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name most merged units give 0x17e840
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_4_f4.cpp:727
// Adapted bodies: NiPointer (constructors, destructor, get) from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h, NiRefObject::IncRefCount and NiRefObject::DecRefCount from src/RE/N/NiRefObject.cpp there (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_4_o2.cpp:902 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiRefObject::unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

class CellMopp;

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Takes one reference.
    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&_refCount);
    }

    // Drops one reference and deletes the object with the last one.
    void DecRefCount()
    {
        // the count is shared across threads
        const long count = _InterlockedDecrement(&_refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long          _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

// Holds one reference to the object it points at.
template <class T>
class NiPointer
{
public:
    // Starts empty.
    NiPointer() : _ptr(nullptr) {}

    // Shares the object of the other pointer.
    NiPointer(const NiPointer& a_rhs)
    {
        T* const object = a_rhs._ptr;
        if (object) {
            object->IncRefCount();
        }
        _ptr = object;
    }

    // Gives the reference back.
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    // The object itself, without a reference.
    T* get() const { return _ptr; }

private:
    T* _ptr;  // 00
};

class bhkWorld : public NiRefObject
{
};

enum class ExtraDataType : std::uint32_t
{
    kHavok = 0x01
};

class BSExtraData
{
public:
    virtual ~BSExtraData();                                  // 00
    virtual ExtraDataType GetType() const = 0;               // 01
    virtual bool          IsNotEqual(const BSExtraData* a_rhs) const;  // 02

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

class ExtraHavok : public BSExtraData
{
public:
    ExtraDataType GetType() const override;  // 01

    NiPointer<bhkWorld> world;     // 10
    CellMopp*           cellMopp;  // 18
};
static_assert(offsetof(ExtraHavok, world) == 0x10, "ExtraHavok::world offset");
static_assert(sizeof(ExtraHavok) == 0x20, "ExtraHavok size");

class ExtraDataList
{
public:
    BSExtraData* GetByType(ExtraDataType a_type) const;  // callee at 0x17e840

    bhkWorld* GetbhkWorld() const;  // compared: 0x16f140
};
