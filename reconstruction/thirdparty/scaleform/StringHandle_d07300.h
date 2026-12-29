// Source exposure: mixed (the pinned image listing; community declarations and bodies through GHashSetBase_de8370.h).
// Code origin: original reconstruction from the pinned image listing, except the compared Clear, which GHashSetBase_de8370.h adapts from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:220 (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HandleOwnerd07300, HandleOwnerdb4bb0, HandleOwnerde7d80, HandleOwnerde7e60, HandleOwnere5a3a0: GUESS(low) STANDIN; what each object is for is not known
// HandlePaird7bcc0, HandlePairde7450, HandlePaire346b0, HandlePaire34980, HandlePaire5b230, hash, key, value: GUESS(low) STANDIN; what each table stores is not known, only the size of an entry
// GHashSetBase, Clear, Free, GMemory, GMemory::pGlobalHeap: from thirdparty/scaleform/GHashSetBase_de8370.h, labelled there
// StringData, StringHandle, StringHandle::GetData, OwnerCore, LargeOwnerCore: GUESS(low) STANDIN
// handleBits, kFlagMask, size, refCount, handle, a_object: GUESS(low)
// unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, data: GUESS(low)
// Adapted bodies: GHashSetBase::Clear, through GHashSetBase_de8370.h, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:220 (MIT).
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "GHashSetBase_de8370.h"

struct StringData
{
    std::uint64_t size;      // 00
    // volatile: the count is shared between threads, and _InterlockedExchangeAdd takes a volatile long
    volatile long refCount;  // 08
};

// A counted string; the two low bits of the pointer are flags.
class StringHandle
{
public:
    static constexpr std::uintptr_t kFlagMask = 3;

    // Drops one reference; the last owner frees the data.
    ~StringHandle()
    {
        StringData* data = GetData();
        // the count is shared between threads; the last owner frees the data
        if (_InterlockedExchangeAdd(&data->refCount, -1) == 1) {
            GMemory::pGlobalHeap->Free(data);  // the heap is at 0x3275ae0
        }
    }

    // The data without the flag bits.
    StringData* GetData() const { return reinterpret_cast<StringData*>(handleBits & ~kFlagMask); }

    std::uintptr_t handleBits;  // 00
};

// Another core that is larger.
class LargeOwnerCore
{
public:
    virtual ~LargeOwnerCore();  // callee at 0xd116d0

    // The object came from the global heap.
    static void operator delete(void* a_object) { GMemory::pGlobalHeap->Free(a_object); }
};

class OwnerCore
{
public:
    virtual ~OwnerCore();  // callee at 0xcf3100

    // The object came from the global heap.
    static void operator delete(void* a_object) { GMemory::pGlobalHeap->Free(a_object); }
};

class HandleOwnerd07300 : public OwnerCore
{
public:
    HandleOwnerd07300();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    StringHandle  handle;  // 20
};
static_assert(sizeof(HandleOwnerd07300) == 0x28, "the size the deleting destructor gives");

class HandleOwnerdb4bb0 : public LargeOwnerCore
{
public:
    HandleOwnerdb4bb0();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    StringHandle  handle;  // 70
};
static_assert(sizeof(HandleOwnerdb4bb0) == 0x78, "the size the deleting destructor gives");

class HandleOwnerde7d80 : public OwnerCore
{
public:
    HandleOwnerde7d80();

    std::uint64_t unk08;  // 08
    StringHandle  handle;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(HandleOwnerde7d80) == 0x30, "the size the deleting destructor gives");

class HandleOwnerde7e60 : public OwnerCore
{
public:
    HandleOwnerde7e60();

    std::uint64_t unk08;  // 08
    StringHandle  handle;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(HandleOwnerde7e60) == 0x20, "the size the deleting destructor gives");

class HandleOwnere5a3a0 : public OwnerCore
{
public:
    HandleOwnere5a3a0();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    StringHandle  handle;  // 20
};
static_assert(sizeof(HandleOwnere5a3a0) == 0x28, "the size the deleting destructor gives");

// A closed hash table in one block of the heap.
// What one place of each table holds beside the chain link: the hash, the key and the value.
struct HandlePaird7bcc0
{
    std::size_t  hash;    // 00
    void*        key;     // 08
    StringHandle value;   // 10
};

struct HandlePairde7450
{
    std::size_t  hash;    // 00
    void*        key;     // 08
    StringHandle value;   // 10
};

struct HandlePaire346b0
{
    std::size_t  hash;    // 00
    StringHandle key;     // 08
    void*        value[2];  // 10
};

struct HandlePaire34980
{
    std::size_t  hash;    // 00
    StringHandle key;     // 08
    void*        value[2];  // 10
};

struct HandlePaire5b230
{
    std::size_t  hash;    // 00
    void*        key;     // 08
    StringHandle value;   // 10
};
