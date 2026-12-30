// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkStreamReader, hkDataObject, hkResource, hkClassNameRegistry, hkTypeInfoRegistry, hkSerializeUtil, hkBuiltinTypeRegistry, hkDataWorldDict_c5b960: EXE_RTTI STANDIN; only what this function needs is declared, as the merged hkSerializeUtil_c2b020.h does; the headers with these classes declare a second hkMemoryAllocator
// hkStringPtr, hkPooledAllocator, hkLifoAllocator, SlabSize, Cur, End, FirstNonLifoEnd, heap: CRASHLOGGER_PDB(59818@2026.10.24)
// getContents, hkLocalBuffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Allocate, BlockFree: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormatDetails, LoadOptions, DetectFormat, getTypeInfoRegistry, getClassNameRegistry, g_typeRegistry3260f70, Functionc2ca20, isOk, type, version, layout, m_stringAndFlag, Unk01, Unk02, impl, flags, a_reader, a_details, a_classNames, a_options, a_contents, a_classes, a_world, a_text: GUESS(low); as the merged hkSerializeUtil_c2b020.h has them
// FreeAll, LargeBlockMap_c76bc0, entries, numEntries, hashMod, Initialize, current, available, arrayAllocator, largeAllocator, blockAllocator, blockSize, largeBlocks, blocks, hkMemoryRouter, AllocateFromNewSlab, Free, data, size: GUESS(low); members as the merged hkPooledAllocator_c76bc0.h shows them
// Functionc2c5e0, LoadPackfile, kBadInput, kBadFormat, a_format, a_types, a_arrayAllocator, a_largeAllocator, a_blockAllocator, a_blockSize, a_buffer, a_bufferSize, a_numElements, a_block, a_numBytes, taken, block, next, unk00, unk18, unk58: GUESS(low); LoadPackfile as the merged unmapped/support/FreeFunction_c65cd0.h names its address
// g_text1a10778, g_text1a10790, g_text1a107a8: GUESS(low); message texts in the image, bound by address
// ErrorInfo_c2c330, TagfilePatch_c2c330: from bshavok/TagfilePatch_c2c330.h; hkBool: from bshavok/hkBool.h; hkMemoryAllocator: from bshavok/hkMemoryAllocator_aaa830.h; hkArray: from bshavok/hkArray.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "TagfilePatch_c2c330.h"
#include "hkArray.h"
#include "hkBool.h"
#include "hkMemoryAllocator_aaa830.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

extern std::uint32_t g_hkMemoryRouterTlsSlot;  // data at 0x325a844

class hkClassNameRegistry;
class hkTypeInfoRegistry;
class hkResource;

class hkStreamReader
{
public:
    virtual ~hkStreamReader();
    virtual void   Unk01();
    virtual void   Unk02();
    virtual hkBool isOk() const;
};

class hkStringPtr
{
public:
    hkStringPtr();   // callee at 0xaa76c0
    ~hkStringPtr();  // callee at 0xaa77d0

    const char* m_stringAndFlag;  // 00
};

class hkDataObject
{
public:
    ~hkDataObject();  // callee at 0xc5aa10

    void* impl;  // 00
};

struct FormatDetails
{
    std::int32_t type;      // 00
    hkStringPtr  version;   // 08
    std::uint8_t layout[4];  // 10
};

struct LoadOptions
{
    std::int32_t flags;  // 0
};

class hkSerializeUtil
{
public:
    static void DetectFormat(hkStreamReader* a_reader, FormatDetails& a_details);  // callee at 0xc2b6a0
};

class hkBuiltinTypeRegistry
{
public:
    virtual ~hkBuiltinTypeRegistry();  // 00
    virtual void                 Unk01();
    virtual void                 Unk02();
    virtual hkTypeInfoRegistry*  getTypeInfoRegistry();   // 03
    virtual hkClassNameRegistry* getClassNameRegistry();  // 04
};

extern hkBuiltinTypeRegistry* g_typeRegistry3260f70;  // external: 0x3260f70

// The allocator that every thread has for memory that is freed in reverse order. Declared again: the merged
// hkLifoAllocator_aa3430.h declares a second hkMemoryAllocator.
class hkLifoAllocator
{
public:
    void* AllocateFromNewSlab(std::int32_t a_numBytes);           // callee at 0xaa31a0
    void  BlockFree(void* a_block, std::int32_t a_numBytes);      // callee at 0xaa3430

    // Takes a block from the current slab, or from a new one.
    void* Allocate(std::int32_t a_numBytes)
    {
        char* const block = Cur;
        char* const next = block + a_numBytes;
        if (a_numBytes <= SlabSize && next <= End) {
            Cur = next;
            return block;
        }
        return AllocateFromNewSlab(a_numBytes);
    }

    // The most recent block goes back at once.
    void Free(void* a_block, std::int32_t a_numBytes)
    {
        const std::int32_t taken = (a_numBytes + 15) & ~15;
        if (a_numBytes <= SlabSize && static_cast<char*>(a_block) + taken == Cur && FirstNonLifoEnd != a_block) {
            Cur = static_cast<char*>(a_block);
        } else {
            BlockFree(a_block, taken);
        }
    }

    std::uint64_t unk00[2];         // 00
    std::int32_t  SlabSize;         // 10
    char*         Cur;              // 18
    char*         End;              // 20
    char*         FirstNonLifoEnd;  // 28
};

// The thread's memory router: its stack allocator comes first, its heap at 0x58.
struct hkMemoryRouter
{
    std::uint8_t       unk00[0x58];  // 00
    hkMemoryAllocator* heap;         // 58
};

// A temporary array in a block of this thread's stack allocator.
template <class T>
class hkLocalBuffer
{
public:
    explicit hkLocalBuffer(std::int32_t a_numElements) :
        size(a_numElements)
    {
        data = static_cast<T*>(static_cast<hkLifoAllocator*>(TlsGetValue(g_hkMemoryRouterTlsSlot))->Allocate(size * static_cast<std::int32_t>(sizeof(T))));
    }
    ~hkLocalBuffer() { static_cast<hkLifoAllocator*>(TlsGetValue(g_hkMemoryRouterTlsSlot))->Free(data, size * static_cast<std::int32_t>(sizeof(T))); }

    T*           data;  // 00
    std::int32_t size;  // 08
};

// The blocks that are too large for the pool.
class LargeBlockMap_c76bc0
{
public:
    ~LargeBlockMap_c76bc0();  // callee at 0xc77b40

    void*        entries;     // 00
    std::int32_t numEntries;  // 08
    std::int32_t hashMod;     // 0C
};

// An allocator that carves small blocks out of large ones.
class hkPooledAllocator : public hkMemoryAllocator
{
public:
    hkPooledAllocator();  // callee at 0xc76b00
    void FreeAll();  // callee at 0xc76bc0
    void Initialize(hkMemoryAllocator* a_arrayAllocator, hkMemoryAllocator* a_largeAllocator, hkMemoryAllocator* a_blockAllocator,
        std::int32_t a_blockSize, void* a_buffer, std::int32_t a_bufferSize);  // callee at 0xc76b50

    char*                current;         // 08
    std::int32_t         available;       // 10
    std::int32_t         unk18[3];        // 14
    hkMemoryAllocator*   arrayAllocator;  // 20
    hkMemoryAllocator*   largeAllocator;  // 28
    hkMemoryAllocator*   blockAllocator;  // 30
    std::int32_t         blockSize;       // 38
    LargeBlockMap_c76bc0 largeBlocks;     // 40
    hkArray<void*>       blocks;          // 50
};
static_assert(sizeof(hkPooledAllocator) == 0x60, "hkPooledAllocator size");

class hkDataWorldDict_c5b960
{
public:
    explicit hkDataWorldDict_c5b960(hkMemoryAllocator* a_allocator);  // callee at 0xc5b8f0
    virtual ~hkDataWorldDict_c5b960();                                // callee at 0xc5b960
    hkDataObject getContents() const;                                 // callee at 0xc5b9e0

    std::uint64_t unk00[3];  // 08
};
static_assert(sizeof(hkDataWorldDict_c5b960) == 0x20, "hkDataWorldDict_c5b960 size");

std::int32_t Functionc2ca20(hkStreamReader* a_reader, hkDataWorldDict_c5b960* a_world, ErrorInfo_c2c330* a_details, hkClassNameRegistry* a_classes);  // callee at 0xc2ca20
hkResource*  Functionc2c5e0(hkStreamReader* a_reader, FormatDetails& a_format, ErrorInfo_c2c330* a_details, hkTypeInfoRegistry* a_types,
    LoadOptions a_options);  // callee at 0xc2c5e0
hkResource*  LoadPackfile(const hkDataObject& a_contents, hkClassNameRegistry* a_classes);  // callee at 0xc65cd0

extern const char g_text1a10778[];  // data at 0x1a10778
extern const char g_text1a10790[];  // data at 0x1a10790
extern const char g_text1a107a8[];  // data at 0x1a107a8

hkResource* LoadFromReader(hkStreamReader* a_reader, ErrorInfo_c2c330* a_details, hkClassNameRegistry* a_classNames, LoadOptions a_options);  // compared: 0xc2ab70
