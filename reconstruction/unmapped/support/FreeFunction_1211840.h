// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemMgrGuard_369ac98, MemMgrInst_369a810, MemMgrEnsure_cde810, MemMgrAlloc_cde250, HashKey_ce25f0, IAllocatorFunctor_1211840, AllocatorFunctor_1211840, ArrayStorage_1211840, ArrayBase_1211840, UIntArray_1211840, TableEntry_1211840, InsertPolicy_1211840, Table_1211840, Manager_1211840, Function1211840: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t MemMgrGuard_369ac98;
extern std::uint8_t MemMgrInst_369a810[1];

void MemMgrEnsure_cde810(void* self, std::uint32_t* state);
void* MemMgrAlloc_cde250(void* self, std::size_t size, std::uint32_t align, bool alignReq);
void HashKey_ce25f0(std::uint32_t* outHash, void* key);

struct IAllocatorFunctor_1211840 {
    virtual bool Allocate(std::uint32_t count, std::uint32_t elementSize) const = 0;
    virtual bool Reallocate(
        std::uint32_t minNewSize,
        std::uint32_t frontCount,
        std::uint32_t shiftCount,
        std::uint32_t backCount,
        std::uint32_t elementSize) const = 0;
    virtual void Deallocate() const = 0;
    virtual ~IAllocatorFunctor_1211840() {}
};

struct ArrayStorage_1211840 {
    ArrayStorage_1211840();
    ~ArrayStorage_1211840();

    void* GetBuffer() const { return data00; }
    std::uint32_t GetCapacity() const { return capacity08; }

    void* data00;
    std::uint32_t capacity08;
    std::uint32_t unk0C;
};
static_assert(sizeof(ArrayStorage_1211840) == 0x10, "ArrayStorage_1211840 size");
static_assert(offsetof(ArrayStorage_1211840, capacity08) == 0x08, "capacity08 offset");

struct AllocatorFunctor_1211840 : IAllocatorFunctor_1211840 {
    explicit AllocatorFunctor_1211840(ArrayStorage_1211840* alloc)
        : allocator08(alloc)
    {}

    bool Allocate(std::uint32_t count, std::uint32_t elementSize) const override;
    bool Reallocate(
        std::uint32_t minNewSize,
        std::uint32_t frontCount,
        std::uint32_t shiftCount,
        std::uint32_t backCount,
        std::uint32_t elementSize) const override;
    void Deallocate() const override;
    ~AllocatorFunctor_1211840() override {}

    ArrayStorage_1211840* allocator08;
};
static_assert(sizeof(AllocatorFunctor_1211840) == 0x10, "AllocatorFunctor_1211840 size");

struct ArrayBase_1211840 {
    ArrayBase_1211840();
    ~ArrayBase_1211840();

    void Reserve_ce09f0(const IAllocatorFunctor_1211840& functor, std::uint32_t count, std::uint32_t elementSize);
    std::uint32_t Grow_ce0a20(const IAllocatorFunctor_1211840& functor, std::uint32_t capacity, std::uint32_t elementSize);

    std::uint32_t size00;
};
static_assert(sizeof(ArrayBase_1211840) == 0x04, "ArrayBase_1211840 size");

struct UIntArray_1211840 : ArrayStorage_1211840, ArrayBase_1211840 {
    explicit UIntArray_1211840(std::uint32_t initialCap)
    {
        Reserve_ce09f0(AllocatorFunctor_1211840(this), initialCap, sizeof(std::uint32_t));
    }

    std::uint32_t* GetItems() { return static_cast<std::uint32_t*>(GetBuffer()); }

    std::uint32_t PushBack(std::uint32_t value)
    {
        const std::uint32_t idx = Grow_ce0a20(AllocatorFunctor_1211840(this), GetCapacity(), sizeof(std::uint32_t));
        if (idx != 0xFFFFFFFFu) {
            GetItems()[idx] = value;
        }
        return idx;
    }
};
static_assert(sizeof(UIntArray_1211840) == 0x18, "UIntArray_1211840 size");

struct TableEntry_1211840 {
    void* key00;
    UIntArray_1211840* value08;
    TableEntry_1211840* next10;
};
static_assert(sizeof(TableEntry_1211840) == 0x18, "TableEntry_1211840 size");
static_assert(offsetof(TableEntry_1211840, value08) == 0x08, "value08 offset");
static_assert(offsetof(TableEntry_1211840, next10) == 0x10, "next10 offset");

struct InsertPolicy_1211840 {
};

struct Table_1211840 {
    bool Insert_1211bc0(void* const& key, UIntArray_1211840* const& value, InsertPolicy_1211840& policy);

    bool Insert(void* const& key, UIntArray_1211840* value)
    {
        InsertPolicy_1211840 policy;
        return Insert_1211bc0(key, value, policy);
    }

    static std::uint32_t HashOf(void* key)
    {
        std::uint32_t hash;
        HashKey_ce25f0(&hash, key);
        return hash;
    }

    UIntArray_1211840* Find(void* key) const
    {
        std::uint32_t hash = HashOf(key);
        if (entries20 != nullptr) {
            TableEntry_1211840* entry = &entries20[hash & (capacity04 - 1u)];
            if (entry->next10 != nullptr) {
                do {
                    if (entry->key00 == key) {
                        return entry->value08;
                    }
                    entry = entry->next10;
                } while (entry != sentinel10);
            }
        }
        return nullptr;
    }

    std::uint32_t unk00;
    std::uint32_t capacity04;
    std::uint64_t unk08;
    TableEntry_1211840* sentinel10;
    std::uint64_t unk18;
    TableEntry_1211840* entries20;
};
static_assert(offsetof(Table_1211840, capacity04) == 0x04, "capacity04 offset");
static_assert(offsetof(Table_1211840, sentinel10) == 0x10, "sentinel10 offset");
static_assert(offsetof(Table_1211840, entries20) == 0x20, "entries20 offset");

struct Manager_1211840 {
    std::uint8_t unk00[0x70];
    Table_1211840 table70;
    std::uint32_t nextId98;
};
static_assert(offsetof(Manager_1211840, table70) == 0x70, "table70 offset");
static_assert(offsetof(Manager_1211840, nextId98) == 0x98, "nextId98 offset");

std::uint32_t Function1211840(Manager_1211840* self, void* key);  // compared: 0x1211840
