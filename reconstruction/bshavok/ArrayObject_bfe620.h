// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMemoryAllocator: declared and labelled in the included header
// hkMemoryRouter_bfe620, heap: CRASHLOGGER_PDB(59818@2026.10.24); partial view
// TlsGetValue: OBSERVED; a Windows import
// memSizeAndFlags, referenceCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ArrayObject_bfe620, HavokObjectbfe620, HavokArraybfe620, CreateInstance, elements, data, size, capacityAndFlags, g_hkMemoryRouterTlsSlot, a_index, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "hkMemoryAllocator_aaa830.h"

// A partial view of the memory router of a thread.
struct hkMemoryRouter_bfe620
{
    std::uint64_t      unk00[0x58 / 8];  // 00
    hkMemoryAllocator* heap;             // 58
};
static_assert(offsetof(hkMemoryRouter_bfe620, heap) == 0x58, "hkMemoryRouter_bfe620::heap offset");

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);
extern std::uint32_t g_hkMemoryRouterTlsSlot;  // external: 0x325a844

// The counted base of a Havok object; a new object has one reference and an unknown size.
class HavokObjectbfe620
{
public:
    HavokObjectbfe620() : memSizeAndFlags(0xFFFF), referenceCount(1) {}
    virtual ~HavokObjectbfe620();

    std::uint16_t memSizeAndFlags;  // 08
    std::uint16_t referenceCount;   // 0A
};

// An empty Havok array.
struct HavokArraybfe620
{
    HavokArraybfe620() : data(nullptr), size(0), capacityAndFlags(-1) {}

    void*        data;              // 00
    std::int32_t size;              // 08
    std::int32_t capacityAndFlags;  // 0C
};

// An object that holds one array; its class is not identified.
class ArrayObject_bfe620 : public HavokObjectbfe620
{
public:
    ~ArrayObject_bfe620() override;

    static ArrayObject_bfe620* CreateInstance();  // compared: 0xbfe620; a table names it

    HavokArraybfe620 elements;  // 10
};
static_assert(sizeof(ArrayObject_bfe620) == 0x20, "ArrayObject_bfe620 size");
