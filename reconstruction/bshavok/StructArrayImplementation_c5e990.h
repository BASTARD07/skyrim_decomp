// Source exposure: mixed (the pinned image listing and its run-time type information; through hkDataClassDict_c60a60.h, hkDataWorldDict_c5c580.h and hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StructArrayImplementation, hkDataArrayImpl: EXE_RTTI STANDIN; only what this function needs is declared; the comments at the classes say why no merged header is used
// MemberValues, ElementClass, ObjectWorld, ArrayFactory: GUESS(low) STANDIN; only what this function needs is declared
// AddMember, ExpandOneConstructed, a_array, NewElementObject, Create, name, values, members, elementClass, unk28, allocator, GetWorld, NewObject, classes, unk00, a_class, a_allocator, a_kind, a_tupleSize, a_count, a_member, a_size, a_index, a_value, AddReference, world: GUESS(low)
// SetSize, SetText, SetVector, SetReal, SetInt, SetObject: GUESS(low); named after the kind of default value that AddMember gives them
// Unk01, Unk02, Unk03, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0B, Unk0D, Unk0F, Unk10, Unk11, Unk12, Unk13, Unk15: GUESS(low) STANDIN; slots whose use is not shown here, numbered in hex
// DataArray_c62bd0 and its kinds: from unmapped/support/DataArray_c62bd0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "hkDataClassDict_c60a60.h"
#include "hkDataWorldDict_c5c580.h"
#include "../unmapped/support/DataArray_c62bd0.h"

// An array of values of one kind. Most merged views of this class end before the slots 14 and 16 that are called here. The one in
// unmapped/support/ArrayOfTuplesImplementation_c63bc0.h is longer, but defines hkDataRefCounted again; DataArray_c62bd0, whose setters
// agree with these, has no reference count and no setter for integers of 64 bits.
class hkDataArrayImpl : public hkDataRefCounted
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void SetSize(std::int32_t a_size);  // 04
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void SetVector(std::int32_t a_index, const float* a_value);  // 0A
    virtual void Unk0B();
    virtual void SetText(std::int32_t a_index, const char* a_value);  // 0C
    virtual void Unk0D();
    virtual void SetReal(std::int32_t a_index, float a_value);  // 0E
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void SetInt(std::int32_t a_index, std::int64_t a_value);  // 14
    virtual void Unk15();
    virtual void SetObject(std::int32_t a_index, hkDataObjectImpl* a_value);  // 16

    void AddReference() { ++externalReferenceCount; }
};

// The world that keeps classes and makes objects of them. DataWorld of hkDataClassDict_c60a60.h has no virtual functions,
// and hkDataWorldDict of hkDataWorldDict_c5c580.h shows another slot and another type of tracker.
// hkDataWorldDict_c5bc50.h records NewObject as slot 4 too, as a plain member of a view without virtual functions.
class ObjectWorld : public hkReferencedObject
{
public:
    virtual void              Unk01();
    virtual void              Unk02();
    virtual void              Unk03();
    virtual hkDataObjectImpl* NewObject(const hkDataClass& a_class);  // 04

    WorldClasses* classes;  // 10
};

// The class of the structures in an array. hkDataClassDict of hkDataClassDict_c60a60.h has another function as its first
// slot after the destructor and a world without virtual functions.
class ElementClass : public hkDataClassImpl
{
public:
    virtual ObjectWorld* GetWorld() const;  // 01

    ObjectWorld* world;  // 10
};

// The allocator of an array and of the arrays in it; it also makes the array that fits a kind of value.
// guess: both are one class, because the same object is used for both here.
// hkDataWorldDict_c5bbc0.h declares the same member; that header cannot be included, as its MemberInfo and hkDataArrayImpl differ from those here.
class ArrayFactory : public hkMemoryAllocator
{
public:
    hkDataArrayImpl* Create(std::int32_t a_kind, const hkDataClassImpl* a_class, std::int32_t a_tupleSize, std::int32_t a_count);  // callee at 0xc612a0, compared as Objc612a0::Functionc612a0
};

// Adds a constructed element at the end. hkArray::ExpandOne of hkpCdBody_b3fce0.h leaves out the construction. ExpandOne of
// hkCpuJobThreadPool_10e4fd0.h does the same as this one, but for the hkArray and hkMemoryAllocator of other headers, which
// clash with those of hkpCdBody_b3fce0.h.
template <class T>
inline T& ExpandOneConstructed(hkArray<T>& a_array, hkMemoryAllocator& a_allocator)
{
    if (a_array._size == (a_array._capacityAndFlags & 0x3FFFFFFF)) {
        ReserveOneMore(a_allocator, &a_array, sizeof(T));
    }
    new (a_array._data + a_array._size) T;
    return a_array._data[a_array._size++];
}

// An array of structures, kept as one array of values for each member. StructArrayImplementation_c5d9e0.h has the same
// members; it cannot be included together with the headers above, as both define hkDataRefCounted and hkMemoryAllocator.
class StructArrayImplementation : public hkDataArrayImpl
{
public:
    struct MemberValues
    {
        // A fresh element has no name yet; the append helper constructs every element, and the caller names it.
        MemberValues() : name(nullptr) {}

        const char*      name;    // 00
        hkDataArrayImpl* values;  // 08
    };

    // Adds the values of one more member and gives them its default. Returns the number of the member, or -1 when it holds nothing.
    std::int32_t AddMember(const DeclaredMember& a_member, std::int32_t a_size);  // compared: 0xc5e990

    // A new object of a class, from the world of the element class.
    hkDataObject NewElementObject(hkDataClassImpl* a_class) const
    {
        hkDataClass objectClass(a_class);
        return hkDataObject(elementClass->world->NewObject(objectClass));
    }

    hkArray<MemberValues> members;       // 10
    ElementClass*         elementClass;  // 20
    std::uint64_t         unk28;         // 28
    ArrayFactory*         allocator;     // 30
};
static_assert(offsetof(DeclaredMember, defaultValue) == 0x20, "DeclaredMember::defaultValue offset");
static_assert(sizeof(StructArrayImplementation::MemberValues) == 0x10, "MemberValues size");
static_assert(offsetof(StructArrayImplementation, members) == 0x10, "members offset");
static_assert(offsetof(StructArrayImplementation, elementClass) == 0x20, "elementClass offset");
static_assert(offsetof(StructArrayImplementation, allocator) == 0x30, "allocator offset");
