// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkDataObjectImpl_c5bbc0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkBinaryTagfileWriter: EXE_RTTI STANDIN; only what these functions need is declared
// TagfileStream, Unk01, Unk02, IsOk, Unk04, Flush, TagfileArchive, stream, swapBytes, WrittenType, type, index, unk14, TagfileOutput, Write, archive, names, texts, unk50, typeIndices, unk68, types, copier, objectIndices, unkA0, unkB0, option, Save, TypeIndexMap, PointerIndexMap, TempArray, TagfileWriteOptions, reserve, elements, numElements, hashMod, unk00, unk02, a_capacity, a_swapBytes: GUESS(low); offsets and sizes are from the listing
// hkCachedHashMap, hkStringMapOperations: CRASHLOGGER_PDB(59818@2026.10.24); declared in bshavok/FreeFunction_ab59d0.h
// PairKeyMap_c6c060: from unmapped/support/PairKeyMap_c6c060.h, labelled there
// Bases left out: hkBinaryTagfileWriter (hkTagfileWriter)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkDataObjectImpl_c5bbc0.h"
#include "FreeFunction_ab59d0.h"
#include "../unmapped/support/PairKeyMap_c6c060.h"

class TagfileStream : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual hkBool IsOk() const;
    virtual void Unk04();
    virtual void Flush();
};

// Writes numbers and texts to a stream.
class TagfileArchive : public hkReferencedObject
{
public:
    TagfileArchive(TagfileStream* a_stream, hkBool a_swapBytes);  // callee at 0xab7730, matched as hkBaseObject::hkBaseObject in bshavok/hkBaseObject_ab7730

    TagfileStream* stream;     // 10
    hkBool         swapBytes;  // 18
};

// A map from a pair of pointers to a number; a new one is empty.
struct TypeIndexMap : PairKeyMap_c6c060
{
    TypeIndexMap()
    {
        elements = nullptr;
        numElements = 0;
        hashMod = -1;
    }
};

// The same from one pointer; a new one is empty.
struct PointerIndexMap
{
    PointerIndexMap() :
        elements(nullptr),
        numElements(0),
        hashMod(-1)
    {}

    void*        elements;     // 00
    std::int32_t numElements;  // 08
    std::int32_t hashMod;      // 0C
};

// An array whose storage comes from the allocator for temporary containers; a new one is empty and owns nothing.
template <class T>
struct TempArray : hkArray<T>
{
    TempArray()
    {
        this->_data = nullptr;
        this->_size = 0;
        this->_capacityAndFlags = static_cast<std::int32_t>(0x80000000u);
    }

    // Grows to at least twice the old room when more is needed.
    void reserve(std::uint32_t a_capacity)
    {
        const std::uint32_t capacity = this->_capacityAndFlags & 0x3FFFFFFF;
        if (capacity < a_capacity) {
            const std::uint32_t doubled = capacity * 2;
            ReserveArray(g_containerTempAllocator, this, a_capacity < doubled ? doubled : a_capacity, sizeof(T));
        }
    }
};

// A type that the file already holds, with its number.
struct WrittenType
{
    PairKeyMap_c6c060::Key type;   // 00
    std::int32_t           index;  // 10
    std::int32_t           unk14;  // 14
};

// The options of a save; only the third flag is read here.
struct TagfileWriteOptions
{
    std::uint8_t unk00[2];  // 00
    bool         unk02;     // 02
};

// What is known about the file while it is written.
class TagfileOutput
{
public:
    TagfileOutput(TagfileStream* a_stream, const void* a_copier, const TagfileWriteOptions* a_options);  // compared: 0xc6aa80
    ~TagfileOutput();                                                                    // callee at 0xc6ad80

    void Write(const hkDataObject& a_object);  // callee at 0xc6d750

    TagfileArchive         archive;        // 00
    hkCachedHashMap        names;          // 20
    hkCachedHashMap        texts;          // 38
    std::int32_t           unk50;          // 50
    TypeIndexMap           typeIndices;    // 58
    TempArray<char>        unk68;          // 68
    TempArray<WrittenType> types;          // 78
    const void*            copier;         // 88
    PointerIndexMap        objectIndices;  // 90
    TempArray<void*>       unkA0;          // A0
    void*                  unkB0;          // B0
    bool                   option;         // B8
};

static_assert(offsetof(TagfileOutput, option) == 0xB8, "TagfileOutput::option offset");

class hkBinaryTagfileWriter : public hkReferencedObject
{
public:
    virtual std::int32_t Save(const hkDataObject& a_object, TagfileStream* a_stream, const void* a_copier, const void* a_options);
};
