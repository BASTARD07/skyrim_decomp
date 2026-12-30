// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations labelled below and through the included headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMorphCharacterDef, GFxMorphCharacterDef::GFxMorphCharacterDef: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GRefCountImplCore, GFxResource, GFxCharacterDef, GFxShapeCharacterDef, GFxShapeCharacterDef::shape, GFxShapeWithStyles, GFxShapeBase, GFxConstShapeNoStyles: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only the destructor of the virtual functions is declared
// firstShape, secondShape, unk100, unk118, unk130, unk148, unk160: GUESS(low); as in GFxMorphCharacterDef_e78340.h
// GRefCountImplCore::refCount, GFxResource::lib, GFxResourceID::value, pathData, unk08, Arraye25070, Arraye25150, Arraye78250, data, size, capacity, kPathPageSize, kInvalid, kShapeStatId, a_pageSize, a_owner, info: GUESS(low)
// GFxResourceID, GFxResourceID::GFxResourceID, GFxCharacterDef::resourceId: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in GFxSpriteDef_d5a700.h
// GAllocInfo, statId, g_globalHeap3275ae0: from bsscaleform/GMemoryHeap_3275ae0.h, labelled there
// Declared again: GFxMorphCharacterDef_e78340.h has no constructors and includes the view of the heap without the slot that this constructor calls; GFxSpriteDef_d5a700.h gives GFxResource no base of its own, and GFxShapeHolder_e06900.h has a shape base that conflicts with the one of GFxConstShapeNoStyles.
#pragma once

#include "../../bsscaleform/GMemoryHeap_3275ae0.h"

#include <cstddef>
#include <cstdint>

// An object that counts its references; a new one has one, held by its creator.
class GRefCountImplCore
{
public:
    GRefCountImplCore() : refCount(1) {}
    virtual ~GRefCountImplCore();  // 00

    // volatile: CommonLibSSE-NG (MIT) declares the value of its atomic count volatile; the count is shared across loading threads
    volatile std::int32_t refCount;  // 08
};

// The base of everything a movie file defines.
class GFxResource : public GRefCountImplCore
{
public:
    GFxResource() : lib(nullptr) {}

    void* lib;  // 10
};
static_assert(sizeof(GFxResource) == 0x18, "GFxResource size");

// The id of a definition inside its movie.
class GFxResourceID
{
public:
    // The id of a definition that has not been given one yet.
    static constexpr std::uint32_t kInvalid = 0x40000;

    GFxResourceID() : value(kInvalid) {}

    std::uint32_t value;  // 00
};

class GFxCharacterDef : public GFxResource
{
public:
    GFxResourceID resourceId;  // 18
};
static_assert(sizeof(GFxCharacterDef) == 0x20, "GFxCharacterDef size");

// The shape held inside a definition, with styles of its own.
class GFxShapeWithStyles
{
public:
    explicit GFxShapeWithStyles(std::uint16_t a_pageSize);  // callee at 0xe249e0
    virtual ~GFxShapeWithStyles();                          // 00

    std::uint8_t unk08[0xC8];  // 08
};
static_assert(sizeof(GFxShapeWithStyles) == 0xD0, "GFxShapeWithStyles size");

class GFxShapeCharacterDef : public GFxCharacterDef
{
public:
    // The size of a page for the paths, just under 8 KB.
    static constexpr std::uint16_t kPathPageSize = 0x1FF0;

    GFxShapeCharacterDef() : shape(kPathPageSize) {}

    GFxShapeWithStyles shape;  // 20
};
static_assert(sizeof(GFxShapeCharacterDef) == 0xF0, "GFxShapeCharacterDef size");

// The part that every vector shape has.
class GFxShapeBase
{
public:
    GFxShapeBase();           // callee at 0xe24930
    virtual ~GFxShapeBase();  // 00

    // noexcept: the constructor tests the block for null before it runs the constructor of the shape.
    // Takes memory from the heap that the owner lies in.
    static void* operator new(std::size_t a_size, const void* a_owner) noexcept
    {
        // guess: the number the memory of a shape is counted under
        constexpr std::uint32_t kShapeStatId = 0x102;
        const GAllocInfo info = { kShapeStatId };
        return g_globalHeap3275ae0->AllocAutoHeap(a_owner, a_size, &info);
    }

    std::uint8_t unk08[0x38];  // 08
};
static_assert(sizeof(GFxShapeBase) == 0x40, "GFxShapeBase size");

// A read-only shape whose paths are packed bytes, without styles of its own.
class GFxConstShapeNoStyles : public GFxShapeBase
{
public:
    GFxConstShapeNoStyles() : pathData(nullptr) {}

    const std::uint8_t* pathData;  // 40
};
static_assert(sizeof(GFxConstShapeNoStyles) == 0x48, "GFxConstShapeNoStyles size");

// An empty array of 0x38-byte elements.
struct Arraye25070
{
    Arraye25070() : data(nullptr), size(0), capacity(0) {}

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};

// An empty array of 0x20-byte elements.
struct Arraye25150
{
    Arraye25150() : data(nullptr), size(0), capacity(0) {}

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};

// An empty array whose elements hold arrays of their own.
struct Arraye78250
{
    Arraye78250() : data(nullptr), size(0), capacity(0) {}

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};

// A shape that changes into another one, with the two end shapes and their styles.
class GFxMorphCharacterDef : public GFxShapeCharacterDef
{
public:
    GFxMorphCharacterDef();

    GFxConstShapeNoStyles* firstShape;   // F0
    GFxConstShapeNoStyles* secondShape;  // F8
    Arraye25070            unk100;       // 100
    Arraye25070            unk118;       // 118
    Arraye25150            unk130;       // 130
    Arraye25150            unk148;       // 148
    Arraye78250            unk160;       // 160
};
static_assert(offsetof(GFxMorphCharacterDef, firstShape) == 0xF0, "firstShape offset");
static_assert(offsetof(GFxMorphCharacterDef, unk100) == 0x100, "unk100 offset");
static_assert(sizeof(GFxMorphCharacterDef) == 0x178, "GFxMorphCharacterDef size");
