// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Lock_11f3ed0, ReadLockGuard_11f3ed0, Val_11f3ed0, SmartPtr_11f3ed0, Bucket_11f3ed0, Table_11f3ed0, Owner_11f3ed0, Holder_11f3ed0, Function11f3ed0: GUESS(low)
// BSReadWriteLock::LockForRead, BSReadWriteLock::UnlockForRead, CRC32Calculator::SizeOf64: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Lock_11f3ed0
{
    std::uint8_t unk00[0x08];
};

namespace BSReadWriteLock
{
void LockForRead(Lock_11f3ed0* lock);
void UnlockForRead(Lock_11f3ed0* lock);
}  // namespace BSReadWriteLock

namespace CRC32Calculator
{
void SizeOf64(std::uint32_t* outHash, std::uint64_t value);
}  // namespace CRC32Calculator

struct ReadLockGuard_11f3ed0
{
    Lock_11f3ed0* lock00;

    explicit ReadLockGuard_11f3ed0(Lock_11f3ed0* lock) : lock00(lock)
    {
        BSReadWriteLock::LockForRead(lock00);
    }

    ~ReadLockGuard_11f3ed0()
    {
        if (lock00) {
            BSReadWriteLock::UnlockForRead(lock00);
        }
    }
};

struct Val_11f3ed0
{
    virtual ~Val_11f3ed0();

    std::uint8_t unk08[0x20];
    long refCount28;
    std::uint32_t unk2C;
    std::uint8_t unk30[0x10];
    void* field40;
};
static_assert(offsetof(Val_11f3ed0, refCount28) == 0x28, "Val_11f3ed0::refCount28 offset");
static_assert(offsetof(Val_11f3ed0, field40) == 0x40, "Val_11f3ed0::field40 offset");

struct SmartPtr_11f3ed0
{
    Val_11f3ed0* ptr00;

    SmartPtr_11f3ed0() : ptr00(nullptr) {}

    ~SmartPtr_11f3ed0()
    {
        if (ptr00) {
            // Decrement intrusive reference count and destroy on zero.
            if (_InterlockedExchangeAdd(&ptr00->refCount28, -1) == 1) {
                delete ptr00;
            }
        }
    }

    SmartPtr_11f3ed0& operator=(const SmartPtr_11f3ed0& rhs)
    {
        if (ptr00 != rhs.ptr00) {
            Val_11f3ed0* old = ptr00;
            Val_11f3ed0* next = rhs.ptr00;
            if (next) {
                // Increment intrusive reference count on incoming target.
                _InterlockedIncrement(&next->refCount28);
            }
            ptr00 = next;
            if (old) {
                // Decrement previous intrusive reference count before releasing.
                if (_InterlockedExchangeAdd(&old->refCount28, -1) == 1) {
                    delete old;
                }
            }
        }
        return *this;
    }
};

struct Bucket_11f3ed0
{
    std::uint64_t key00;
    SmartPtr_11f3ed0 val08;
    Bucket_11f3ed0* next10;
};
static_assert(offsetof(Bucket_11f3ed0, val08) == 0x08, "Bucket_11f3ed0::val08 offset");
static_assert(offsetof(Bucket_11f3ed0, next10) == 0x10, "Bucket_11f3ed0::next10 offset");
static_assert(sizeof(Bucket_11f3ed0) == 0x18, "Bucket_11f3ed0 size");

struct Table_11f3ed0
{
    std::uint8_t unk00[0x0C];
    std::uint32_t capacity0C;
    std::uint8_t unk10[0x08];
    Bucket_11f3ed0* sentinel18;
    std::uint8_t unk20[0x08];
    Bucket_11f3ed0* entries28;

    bool Find(std::uint64_t key, SmartPtr_11f3ed0& out) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf64(&hash, key);
        if (!entries28) {
            return false;
        }
        Bucket_11f3ed0* entry = &entries28[static_cast<std::size_t>(hash) & static_cast<std::size_t>(capacity0C - 1u)];
        if (entry->next10 == nullptr) {
            return false;
        }
        do {
            if (entry->key00 == key) {
                out = entry->val08;
                return true;
            }
            entry = entry->next10;
        } while (entry != sentinel18);
        return false;
    }
};
static_assert(offsetof(Table_11f3ed0, capacity0C) == 0x0C, "Table_11f3ed0::capacity0C offset");
static_assert(offsetof(Table_11f3ed0, sentinel18) == 0x18, "Table_11f3ed0::sentinel18 offset");
static_assert(offsetof(Table_11f3ed0, entries28) == 0x28, "Table_11f3ed0::entries28 offset");

struct Owner_11f3ed0
{
    std::uint8_t unk00[0x1090];
    Lock_11f3ed0 lock1090;
    Table_11f3ed0 table1098;
};
static_assert(offsetof(Owner_11f3ed0, lock1090) == 0x1090, "Owner_11f3ed0::lock1090 offset");
static_assert(offsetof(Owner_11f3ed0, table1098) == 0x1098, "Owner_11f3ed0::table1098 offset");

struct Holder_11f3ed0
{
    Owner_11f3ed0* owner00;
};

void* Function11f3ed0(Holder_11f3ed0* holder, const std::uint64_t* keyPtr);
