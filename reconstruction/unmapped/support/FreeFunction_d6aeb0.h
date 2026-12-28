// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond6aeb0, RefObj_d6aeb0, FuncRef_d6aeb0, Entry_d6aeb0, Policy_d6aeb0, EntryArrayBase_d6aeb0, EntryArray_d6aeb0, SourceArray_d6aeb0, Owner_d6aeb0, ReleaseInternal, ResizeNoConstruct, Resize, unk00, refCount10, obj00, sub08, flags10, context00, id08, funcRef10, arg28, arg30, data, size, capacity, policy, field00, field08, field10, field18, entries, a_self, a_arg1, a_arg2, a_source, a_arg4, a_arg5, a_rhs, a_heapAddr, a_newSize, a_ctx, a_id, a_a4, a_a5: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct RefObj_d6aeb0
{
    void ReleaseInternal();  // callee at 0xcf6c80

    std::uint8_t unk00[0x10];  // 00
    std::uint32_t refCount10;  // 10
};
static_assert(offsetof(RefObj_d6aeb0, refCount10) == 0x10, "RefObj_d6aeb0::refCount10 offset");

struct FuncRef_d6aeb0
{
    FuncRef_d6aeb0()
    {
        flags10 = 0u;
        obj00 = nullptr;
        sub08 = nullptr;
    }

    FuncRef_d6aeb0& operator=(const FuncRef_d6aeb0& a_rhs);  // callee at 0xd16820

    RefObj_d6aeb0* obj00;   // 00
    RefObj_d6aeb0* sub08;   // 08
    std::uint8_t flags10;   // 10
};
static_assert(offsetof(FuncRef_d6aeb0, sub08) == 0x08, "FuncRef_d6aeb0::sub08 offset");
static_assert(offsetof(FuncRef_d6aeb0, flags10) == 0x10, "FuncRef_d6aeb0::flags10 offset");
static_assert(sizeof(FuncRef_d6aeb0) == 0x18, "FuncRef_d6aeb0 size");

struct Entry_d6aeb0
{
    Entry_d6aeb0() {}

    Entry_d6aeb0(void* a_ctx, std::uint32_t a_id, void* a_a4, void* a_a5)
        : context00(a_ctx)
        , id08(a_id)
        , funcRef10()
        , arg28(a_a4)
        , arg30(a_a5)
    {
    }

    void* context00;           // 00
    std::uint32_t id08;        // 08
    FuncRef_d6aeb0 funcRef10;  // 10
    void* arg28;               // 28
    void* arg30;               // 30
};
static_assert(offsetof(Entry_d6aeb0, id08) == 0x08, "Entry_d6aeb0::id08 offset");
static_assert(offsetof(Entry_d6aeb0, funcRef10) == 0x10, "Entry_d6aeb0::funcRef10 offset");
static_assert(offsetof(Entry_d6aeb0, arg28) == 0x28, "Entry_d6aeb0::arg28 offset");
static_assert(offsetof(Entry_d6aeb0, arg30) == 0x30, "Entry_d6aeb0::arg30 offset");
static_assert(sizeof(Entry_d6aeb0) == 0x38, "Entry_d6aeb0 size");

struct Policy_d6aeb0
{
    Policy_d6aeb0() : capacity(0u) {}

    std::size_t capacity;  // 00
};

struct EntryArrayBase_d6aeb0
{
    EntryArrayBase_d6aeb0() : data(nullptr), size(0u), policy() {}

    void ResizeNoConstruct(const void* a_heapAddr, std::size_t a_newSize);  // callee at 0xd6d750

    Entry_d6aeb0* data;    // 00
    std::size_t size;      // 08
    Policy_d6aeb0 policy;  // 10
};
static_assert(offsetof(EntryArrayBase_d6aeb0, size) == 0x08, "EntryArrayBase_d6aeb0::size offset");
static_assert(offsetof(EntryArrayBase_d6aeb0, policy) == 0x10, "EntryArrayBase_d6aeb0::policy offset");

struct EntryArray_d6aeb0 : EntryArrayBase_d6aeb0
{
    void Resize(std::size_t a_newSize)
    {
        const std::size_t oldSize = size;
        ResizeNoConstruct(this, a_newSize);
        if (a_newSize > oldSize) {
            Entry_d6aeb0* p = data + oldSize;
            for (std::size_t count = a_newSize - oldSize; count != 0u; --count, ++p) {
                ::new (p) Entry_d6aeb0();
            }
        }
    }
};

struct SourceArray_d6aeb0
{
    const std::uint32_t* data;  // 00
    std::size_t size;           // 08
};
static_assert(offsetof(SourceArray_d6aeb0, size) == 0x08, "SourceArray_d6aeb0::size offset");

struct Owner_d6aeb0
{
    void* field00;             // 00
    void* field08;             // 08
    void* field10;             // 10
    void* field18;             // 18
    EntryArray_d6aeb0 entries; // 20
};
static_assert(offsetof(Owner_d6aeb0, field08) == 0x08, "Owner_d6aeb0::field08 offset");
static_assert(offsetof(Owner_d6aeb0, field10) == 0x10, "Owner_d6aeb0::field10 offset");
static_assert(offsetof(Owner_d6aeb0, field18) == 0x18, "Owner_d6aeb0::field18 offset");
static_assert(offsetof(Owner_d6aeb0, entries) == 0x20, "Owner_d6aeb0::entries offset");

Owner_d6aeb0* Functiond6aeb0(Owner_d6aeb0* a_self, void* a_arg1, void* a_arg2, const SourceArray_d6aeb0* a_source, void* a_arg4, void* a_arg5);  // compared: 0xd6aeb0
