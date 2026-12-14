// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// BSMultiIndexTriShape: EXE_RTTI
// BSMultiIndexTriShape::altIndexBuffer, BSMultiIndexTriShape::additionalShaderProperty: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, NiPointer, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// ResourceRegistry3331f40, g_resourceRegistry3331f40, Remove, IndexBuffer, BSShaderProperty, refCount, unk0C, ptr, object, unk168, unk1B8: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3 src/bsshader/bsshadernolighting.cpp:1253 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/gamebryo2.2/corelibs/nimain/nipersistentsrctexturerendererdata.cpp:906 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

struct IndexBuffer;

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class BSShaderProperty : public NiRefObject
{
};

template <class T>
class NiPointer
{
public:
    NiPointer() :
        ptr(nullptr)
    {
    }

    ~NiPointer()
    {
        T* object = ptr;
        if (object) {
            // interlocked release: the counter is shared between threads
            const long count = _InterlockedDecrement(&object->refCount);
            if (count == 0) {
                object->DeleteThis();
            }
        }
    }

    T* ptr;
};

class ResourceRegistry3331f40
{
public:
    void Remove(void* entry);
};
extern ResourceRegistry3331f40 g_resourceRegistry3331f40;

class BSTriShape
{
public:
    virtual ~BSTriShape();

    std::uint8_t unk08[0x158];  // 08
};
static_assert(sizeof(BSTriShape) == 0x160, "BSTriShape size");

class BSMultiIndexTriShape : public BSTriShape
{
public:
    virtual ~BSMultiIndexTriShape() override;  // compared: 0x15751f0

    IndexBuffer*                      altIndexBuffer;           // 160
    std::uint8_t                      unk168[0x48];             // 168
    NiPointer<BSShaderProperty>       additionalShaderProperty; // 1B0
    std::uint8_t                      unk1B8[0x20];             // 1B8
};
static_assert(sizeof(BSMultiIndexTriShape) == 0x1D8, "BSMultiIndexTriShape size");
static_assert(offsetof(BSMultiIndexTriShape, altIndexBuffer) == 0x160, "altIndexBuffer offset");
static_assert(offsetof(BSMultiIndexTriShape, additionalShaderProperty) == 0x1B0, "additionalShaderProperty offset");
