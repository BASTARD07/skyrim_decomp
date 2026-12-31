// Source exposure: mixed (pinned image listing and project declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objc612a0, Functionc612a0, Typec612a0, ArrayBasec612a0, Valuesc612a0, Scalarc612a0, Vectorsc612a0, Integersc612a0, Tuplesc612a0, Pointersc612a0, Recordsc612a0: GUESS(low) STANDIN; inferred from the operations on these types.
// memSize, flags, references, values, owner, stride, width, small, large, isSigned, elements, cached, elementType, count, kind, type, context, tuple, typeMask: GUESS(low)
// hkArray, hkBaseObject and hkMemoryRouter as labelled in included header.
// Typed array layout informed by PointerArrayImplementation_c5d680.h, whose base does not expose a count.
#pragma once

#include "bshavok/hkReferencedObject_af3a50.h"

struct Objc612a0;
struct Typec612a0;

// This array family has a separate 32-bit count. PointerArrayBase packs it in the size word.
struct ArrayBasec612a0 : hkBaseObject
{
    ArrayBasec612a0() : memSize(0xffff), flags(0), references(0) {}
    ~ArrayBasec612a0() override;
    // The allocator records the block size before construction, as in hkReferencedObject.
    static void* operator new(std::size_t size)
    {
        auto* array = static_cast<ArrayBasec612a0*>(hkMemoryRouter::AllocateBlock(size));
        array->memSize = static_cast<unsigned short>(size);
        return array;
    }
    unsigned short memSize;
    unsigned short flags;
    int references;
};

template<class T>
struct Valuesc612a0 : ArrayBasec612a0
{
    explicit Valuesc612a0(Objc612a0* context) : owner(context) {}
    ~Valuesc612a0() override;

    hkArray<T> values;
    Objc612a0* owner;
};

template<class T>
struct Scalarc612a0 : Valuesc612a0<T>
{
    explicit Scalarc612a0(Objc612a0* context) : Valuesc612a0<T>(context) {}
    ~Scalarc612a0() override;
};

struct Vectorsc612a0 : ArrayBasec612a0
{
    Vectorsc612a0(Objc612a0* context, int width) : owner(context), stride(width) {}
    ~Vectorsc612a0() override;
    hkArray<float> values;
    Objc612a0* owner;
    int stride;
};

struct Integersc612a0 : ArrayBasec612a0
{
    // The integer array starts with empty stores for both supported widths.
    explicit Integersc612a0(Objc612a0* context) : width(0), owner(context), isSigned(false) {}
    ~Integersc612a0() override;

    int width;
    hkArray<int> small;
    hkArray<long long> large;
    Objc612a0* owner;
    bool isSigned;
};

struct Tuplesc612a0 : ArrayBasec612a0
{
    Tuplesc612a0(ArrayBasec612a0* source, int count) : elements(source), width(count), cached(nullptr)
    {
        if (elements) {
            ++elements->references;
        }
    }
    ~Tuplesc612a0() override;

    ArrayBasec612a0* elements;
    int width;
    ArrayBasec612a0* cached;
};

struct Pointersc612a0 : Valuesc612a0<void*>
{
    Pointersc612a0(Objc612a0* context, Typec612a0* type); // 0xc5d680
    ~Pointersc612a0() override;
    Typec612a0* elementType;
};

struct Recordsc612a0 : Valuesc612a0<void*>
{
    Recordsc612a0(Objc612a0* context, Typec612a0* type, int count); // 0xc5d6c0
    ~Recordsc612a0() override;
    Typec612a0* elementType;
    int count;
};

struct Objc612a0
{
    ArrayBasec612a0* Functionc612a0(int kind, Typec612a0* type, int width, int count);
};
