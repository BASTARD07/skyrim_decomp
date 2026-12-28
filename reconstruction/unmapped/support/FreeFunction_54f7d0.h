// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function54f7d0, ReadWriteLock_54f7d0, WriteLockGuard_54f7d0, BlockAllocator_54f7d0, MemoryRouter_54f7d0, RefObject_54f7d0, RefPtr_54f7d0, AllocFunctorBase_54f7d0, ArrayBase_54f7d0, SmallAlloc20_54f7d0, SmallAlloc78_54f7d0, HeapAlloc08_54f7d0, AllocFunctor_54f7d0, SmallArray20_54f7d0, SmallArray78_54f7d0, EntryArray08_54f7d0, Item_54f7d0, Owner_54f7d0, g_tlsSlot_54f7d0, TlsGetValue: GUESS(low) STANDIN
// LockForWrite, UnlockForWrite, VFunc00, BlockAlloc, AddReference, RemoveReference, Allocate, Reallocate, Deallocate, InitialReserve, AddUninitialized, ConstructOne, Add, AllocT, lock, unk00, unk04, allocator58, memSizeAndFlags, refCount, ptr, allocator, size, unk04_b, allocSize, isLocal, inlineData, data, capacity, unk0C, lock10, unk18, count1C, arr20, arr78, unk90, unk98, unk00_o, entries08, lock20, a_slot, a_lock, a_size, a_ptr, a_other, a_start, a_count, a_itemSize, a_newCount, a_frontCount, a_shift, a_backCount, a_allocator, a_allocSize, a_functor, a_item, a_reserveCount, a_self, a_out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(std::uint32_t a_slot);
extern std::uint32_t g_tlsSlot_54f7d0;

struct ReadWriteLock_54f7d0
{
    ReadWriteLock_54f7d0();  // callee: 0xce3230

    void LockForWrite();    // callee: 0xce32d0
    void UnlockForWrite();  // callee: 0xce3520

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(ReadWriteLock_54f7d0) == 0x8, "ReadWriteLock_54f7d0 size");

struct WriteLockGuard_54f7d0
{
    // Acquires the write lock for the lifetime of this guard.
    explicit WriteLockGuard_54f7d0(ReadWriteLock_54f7d0& a_lock) :
        lock(&a_lock)
    {
        lock->LockForWrite();
    }

    // Releases the write lock when this guard leaves scope.
    ~WriteLockGuard_54f7d0()
    {
        if (lock) {
            lock->UnlockForWrite();
        }
    }

    ReadWriteLock_54f7d0* lock;  // 00
};
static_assert(sizeof(WriteLockGuard_54f7d0) == 0x8, "WriteLockGuard_54f7d0 size");

struct BlockAllocator_54f7d0
{
    virtual void  VFunc00();                      // 00
    virtual void* BlockAlloc(std::int32_t a_size);  // 01
};

struct MemoryRouter_54f7d0
{
    std::uint64_t          unk00[11];    // 00
    BlockAllocator_54f7d0* allocator58;  // 58
};
static_assert(offsetof(MemoryRouter_54f7d0, allocator58) == 0x58, "MemoryRouter_54f7d0::allocator58 offset");

struct RefObject_54f7d0
{
    // Initializes the reference object header with an initial reference count of one.
    RefObject_54f7d0() :
        memSizeAndFlags(0xFFFFu),
        refCount(1)
    {
    }

    // Base virtual destructor.
    virtual ~RefObject_54f7d0() {}

    void AddReference();     // callee: 0xaa26b0
    void RemoveReference();  // callee: 0xaa2770

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  refCount;         // 0A
    std::uint32_t unk0C;            // 0C
};
static_assert(sizeof(RefObject_54f7d0) == 0x10, "RefObject_54f7d0 size");
static_assert(offsetof(RefObject_54f7d0, memSizeAndFlags) == 0x08, "RefObject_54f7d0::memSizeAndFlags offset");
static_assert(offsetof(RefObject_54f7d0, refCount) == 0x0A, "RefObject_54f7d0::refCount offset");

struct RefPtr_54f7d0
{
    // Placement allocation returning a_ptr directly.
    static void* operator new(std::size_t, void* a_ptr)
    {
        return a_ptr;
    }

    // Matching placement deallocation.
    static void operator delete(void*, void*) {}

    // Copy-constructs a reference pointer and increments the target's reference count.
    RefPtr_54f7d0(const RefPtr_54f7d0& a_other)
    {
        if (a_other.ptr) {
            a_other.ptr->AddReference();
        }
        ptr = a_other.ptr;
    }

    // Replaces the managed pointer, adding a reference before releasing the previous one.
    RefPtr_54f7d0& operator=(RefObject_54f7d0* a_ptr)
    {
        if (a_ptr) {
            a_ptr->AddReference();
        }
        if (ptr) {
            ptr->RemoveReference();
        }
        ptr = a_ptr;
        return *this;
    }

    RefObject_54f7d0* ptr;  // 00
};
static_assert(sizeof(RefPtr_54f7d0) == 0x8, "RefPtr_54f7d0 size");

struct AllocFunctorBase_54f7d0
{
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
    virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize) const = 0;
    virtual void Deallocate() const = 0;
    // Base virtual destructor.
    virtual ~AllocFunctorBase_54f7d0() {}
};

template <class AllocT>
struct AllocFunctor_54f7d0 : AllocFunctorBase_54f7d0
{
    // Binds this functor to the target allocator.
    explicit AllocFunctor_54f7d0(AllocT* a_allocator) :
        allocator(a_allocator)
    {
    }

    // Destroys the allocator functor.
    ~AllocFunctor_54f7d0() override {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize) const override;
    void Deallocate() const override;

    AllocT* allocator;  // 08
};

struct ArrayBase_54f7d0
{
    ArrayBase_54f7d0();   // callee: 0xce0970
    ~ArrayBase_54f7d0();  // callee: 0xce0ca0

    std::uint32_t InitialReserve(const AllocFunctorBase_54f7d0& a_functor, std::uint32_t a_count, std::uint32_t a_itemSize);         // callee: 0xce09f0
    std::uint32_t AddUninitialized(const AllocFunctorBase_54f7d0& a_functor, std::uint32_t a_allocSize, std::uint32_t a_itemSize);  // callee: 0xce0a20

    std::uint32_t size;     // 00
    std::uint32_t unk04_b;  // 04
};
static_assert(sizeof(ArrayBase_54f7d0) == 0x8, "ArrayBase_54f7d0 size");

struct SmallAlloc20_54f7d0
{
    // Marks the small allocator as using inline storage with zero capacity.
    SmallAlloc20_54f7d0() :
        allocSize(0),
        isLocal(1)
    {
    }

    std::uint32_t allocSize : 31;   // 00
    std::uint32_t isLocal : 1;      // 00
    std::uint64_t inlineData[9];    // 08
};
static_assert(sizeof(SmallAlloc20_54f7d0) == 0x50, "SmallAlloc20_54f7d0 size");

struct SmallArray20_54f7d0 : SmallAlloc20_54f7d0, ArrayBase_54f7d0
{
    // Reserves initial capacity for a_reserveCount 24-byte elements.
    explicit SmallArray20_54f7d0(std::uint32_t a_reserveCount)
    {
        InitialReserve(AllocFunctor_54f7d0<SmallAlloc20_54f7d0>(this), a_reserveCount, 0x18u);
    }

    ~SmallArray20_54f7d0();  // callee: 0x5514f0
};
static_assert(sizeof(SmallArray20_54f7d0) == 0x58, "SmallArray20_54f7d0 size");

struct SmallAlloc78_54f7d0
{
    // Marks the small allocator as using inline storage with zero capacity.
    SmallAlloc78_54f7d0() :
        allocSize(0),
        isLocal(1)
    {
    }

    std::uint32_t allocSize : 31;  // 00
    std::uint32_t isLocal : 1;     // 00
    void*         data;            // 08
};
static_assert(sizeof(SmallAlloc78_54f7d0) == 0x10, "SmallAlloc78_54f7d0 size");

struct SmallArray78_54f7d0 : SmallAlloc78_54f7d0, ArrayBase_54f7d0
{
    // Initializes an empty inline-backed array.
    SmallArray78_54f7d0() {}
};
static_assert(sizeof(SmallArray78_54f7d0) == 0x18, "SmallArray78_54f7d0 size");

struct HeapAlloc08_54f7d0
{
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(HeapAlloc08_54f7d0) == 0x10, "HeapAlloc08_54f7d0 size");
static_assert(offsetof(HeapAlloc08_54f7d0, capacity) == 0x08, "HeapAlloc08_54f7d0::capacity offset");

struct EntryArray08_54f7d0 : HeapAlloc08_54f7d0, ArrayBase_54f7d0
{
    // Placement-constructs a_count copies of a_item starting at a_start.
    void ConstructOne(std::uint32_t a_start, std::uint32_t a_count, const RefPtr_54f7d0& a_item)
    {
        RefPtr_54f7d0* items = static_cast<RefPtr_54f7d0*>(data);
        RefPtr_54f7d0* slot = &items[a_start];
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (slot) RefPtr_54f7d0(a_item);
            ++slot;
        }
    }

    // Appends a_item to the array by growing storage and placement-constructing a copy.
    std::uint32_t Add(const RefPtr_54f7d0& a_item)
    {
        const std::uint32_t index = AddUninitialized(AllocFunctor_54f7d0<HeapAlloc08_54f7d0>(this), capacity, sizeof(RefPtr_54f7d0));
        if (index != 0xFFFFFFFFu) {
            ConstructOne(index, 1u, a_item);
        }
        return index;
    }
};
static_assert(sizeof(EntryArray08_54f7d0) == 0x18, "EntryArray08_54f7d0 size");

struct Item_54f7d0 : RefObject_54f7d0
{
    // Allocates an item block from the current thread's memory router.
    static void* operator new(std::size_t a_size)
    {
        MemoryRouter_54f7d0* router = static_cast<MemoryRouter_54f7d0*>(TlsGetValue(g_tlsSlot_54f7d0));
        RefObject_54f7d0*    obj = static_cast<RefObject_54f7d0*>(router->allocator58->BlockAlloc(static_cast<std::int32_t>(a_size)));
        obj->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return obj;
    }

    static void operator delete(void* a_ptr, std::size_t a_size);  // callee: 0x551700

    // Initializes the item and reserves a_reserveCount entries in its first array.
    explicit Item_54f7d0(std::uint32_t a_reserveCount) :
        lock10(),
        count1C(a_reserveCount),
        arr20(a_reserveCount),
        arr78(),
        unk90(nullptr),
        unk98(0)
    {
    }

    ~Item_54f7d0() override;

    ReadWriteLock_54f7d0 lock10;   // 10
    std::uint32_t        unk18;    // 18
    std::uint32_t        count1C;  // 1C
    SmallArray20_54f7d0  arr20;    // 20
    SmallArray78_54f7d0  arr78;    // 78
    void*                unk90;    // 90
    std::uint32_t        unk98;    // 98
};
static_assert(sizeof(Item_54f7d0) == 0xA0, "Item_54f7d0 size");
static_assert(offsetof(Item_54f7d0, lock10) == 0x10, "Item_54f7d0::lock10 offset");
static_assert(offsetof(Item_54f7d0, count1C) == 0x1C, "Item_54f7d0::count1C offset");
static_assert(offsetof(Item_54f7d0, arr20) == 0x20, "Item_54f7d0::arr20 offset");
static_assert(offsetof(Item_54f7d0, arr78) == 0x78, "Item_54f7d0::arr78 offset");
static_assert(offsetof(Item_54f7d0, unk90) == 0x90, "Item_54f7d0::unk90 offset");
static_assert(offsetof(Item_54f7d0, unk98) == 0x98, "Item_54f7d0::unk98 offset");

struct Owner_54f7d0
{
    std::uint64_t        unk00_o;    // 00
    EntryArray08_54f7d0  entries08;  // 08
    ReadWriteLock_54f7d0 lock20;     // 20
};
static_assert(offsetof(Owner_54f7d0, entries08) == 0x08, "Owner_54f7d0::entries08 offset");
static_assert(offsetof(Owner_54f7d0, lock20) == 0x20, "Owner_54f7d0::lock20 offset");

void Function54f7d0(Owner_54f7d0* a_self, RefPtr_54f7d0* a_out, std::uint32_t a_reserveCount);  // compared: 0x54f7d0
