// Source exposure: mixed (the pinned image listing; skyrim_shared/world/TESObjectCELL_2c0c70.h, MIT; CharmedBaryon/CommonLibSSE-NG@b93280e, MIT; 2013 symbol map names through that header).
// Code origin: original reconstruction from the pinned image listing; table-walk and counted-reference helpers adapted from skyrim_shared/world/TESObjectCELL_2c0c70.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: RefBase_2ce4f0::IncRef, RefBase_2ce4f0::DecRef, RefPtr_2ce4f0::Retain, RefSet_2ce4f0::GetOccupied, RefSet_2ce4f0::begin, RefSet_2ce4f0::end and RefSet_2ce4f0::Iterator follow skyrim_shared/world/TESObjectCELL_2c0c70.h (MIT, after CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormBase_2ce4f0, RefBase_2ce4f0, RefObj_2ce4f0, RefPtr_2ce4f0, RefSet_2ce4f0, Cell_2ce4f0, WorldSpace_2ce4f0, WorldHolder_2ce4f0, Context_2ce4f0, Function2ce4f0, Retain: GUESS(low) STANDIN
// GetOccupied: SYMBOLS(tesv-2013-map); as in skyrim_shared/world/TESObjectCELL_2c0c70.h
// DeleteThis, kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct FormBase_2ce4f0
{
    virtual ~FormBase_2ce4f0() = 0;

    std::uint8_t unk08[0x18];
};
static_assert(sizeof(FormBase_2ce4f0) == 0x20, "FormBase_2ce4f0 size");

struct RefBase_2ce4f0
{
    static constexpr long kRefCountMask = 0x3FF;

    virtual ~RefBase_2ce4f0() = 0;
    virtual void DeleteThis() = 0;

    // Increments the atomic reference count.
    void IncRef()
    {
        // MSVC interlocked increment intrinsic matches the atomic refcount increment in the target.
        _InterlockedIncrement(&refCount08);
    }

    // Decrements the atomic reference count and deletes the object when the count mask reaches zero.
    void DecRef()
    {
        // MSVC interlocked exchange-add intrinsic matches the atomic refcount decrement in the target.
        if (((_InterlockedExchangeAdd(&refCount08, -1) - 1) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    long refCount08;
};
static_assert(offsetof(RefBase_2ce4f0, refCount08) == 0x08, "RefBase_2ce4f0::refCount08 offset");

struct RefObj_2ce4f0 : FormBase_2ce4f0, RefBase_2ce4f0
{
    std::uint8_t unk30[0x24];
    float        posX54;
    float        posY58;
};
static_assert(offsetof(RefObj_2ce4f0, posX54) == 0x54, "RefObj_2ce4f0::posX54 offset");
static_assert(offsetof(RefObj_2ce4f0, posY58) == 0x58, "RefObj_2ce4f0::posY58 offset");

struct RefPtr_2ce4f0
{
    // Retains a reference to a non-null object and returns it.
    static RefObj_2ce4f0* Retain(RefObj_2ce4f0* a_object)
    {
        if (a_object != nullptr) {
            a_object->IncRef();
        }
        return a_object;
    }

    // Copies the pointer and retains a reference if non-null.
    RefPtr_2ce4f0(const RefPtr_2ce4f0& a_rhs) : ptr00(a_rhs.ptr00)
    {
        ptr00 = Retain(a_rhs.ptr00);
    }

    // Releases the held reference if non-null.
    ~RefPtr_2ce4f0()
    {
        if (ptr00 != nullptr) {
            ptr00->DecRef();
        }
    }

    RefObj_2ce4f0* ptr00;
};

struct RefSet_2ce4f0
{
    struct Entry
    {
        RefPtr_2ce4f0 key00;
        Entry*        next08;
    };

    struct Iterator
    {
        Iterator() : cur00(nullptr), end08(nullptr) {}
        Iterator(Entry* a_cur, const Entry* a_end) : cur00(a_cur), end08(a_end) {}

        // Advances to the next occupied hash table slot.
        Iterator& operator++()
        {
            do {
                ++cur00;
            } while (cur00 < end08 && cur00->next08 == nullptr);
            return *this;
        }

        bool operator!=(const Iterator& a_other) const { return cur00 != a_other.cur00; }

        // Returns a retained copy of the current entry's reference pointer.
        const Entry& operator*() const { return *cur00; }

        Entry*       cur00;
        const Entry* end08;
    };

    // Returns the first occupied entry in [a_start, a_end), or a_end.
    static Entry* GetOccupied(Entry* a_start, const Entry* a_end)
    {
        bool   occupied = false;
        Entry* current = a_start;
        while (!occupied && current < a_end) {
            if (current->next08 != nullptr) {
                occupied = true;
            } else {
                ++current;
            }
        }
        return current;
    }

    // Returns an iterator to the first occupied entry, or an empty iterator.
    Iterator begin() const
    {
        Iterator first;
        Entry* const table = entries20;
        if (table != nullptr) {
            const Entry* const last = table + capacity04;
            first = Iterator(GetOccupied(table, last), last);
        }
        return first;
    }

    // Returns the one-past-the-end iterator.
    Iterator end() const
    {
        if (Entry* const table = entries20) {
            Entry* const last = table + capacity04;
            return Iterator(last, last);
        }
        return Iterator();
    }

    std::uint32_t unk00;
    std::uint32_t capacity04;
    std::uint8_t  unk08[0x18];
    Entry*        entries20;
};
static_assert(sizeof(RefSet_2ce4f0::Entry) == 0x10, "RefSet_2ce4f0::Entry size");
static_assert(offsetof(RefSet_2ce4f0, capacity04) == 0x04, "RefSet_2ce4f0::capacity04 offset");
static_assert(offsetof(RefSet_2ce4f0, entries20) == 0x20, "RefSet_2ce4f0::entries20 offset");

struct Cell_2ce4f0
{
    void AddReference_2d6f80(RefObj_2ce4f0* a_ref, std::uint32_t a_flags);  // callee: 0x2d6f80
};

struct WorldSpace_2ce4f0
{
    Cell_2ce4f0* CellAtCoordinates_1b4b50(std::int32_t a_x, std::int32_t a_y);  // callee: 0x1b4b50
};

struct WorldHolder_2ce4f0
{
    WorldSpace_2ce4f0* world00;
};

struct Context_2ce4f0
{
    WorldHolder_2ce4f0** holder00;
};

// Registers each non-null reference in a_set with the world-space cell covering its XY coordinates.
std::uint32_t Function2ce4f0(const RefSet_2ce4f0* a_set, Context_2ce4f0* a_ctx);  // compared: 0x2ce4f0
