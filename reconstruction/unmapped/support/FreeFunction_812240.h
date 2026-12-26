// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original clean-room reconstruction from pinned binary listing.
// SPDX-License-Identifier: CC0-1.0
// Function812240, ComputeHash_ce2570, Function8116f0, Functionce0ed0, Functionce0ca0, Functionce0f30: GUESS(low)
#pragma once

#include <cstdint>

struct ReadWriteLock_812240 {
    std::uint64_t unk00;

    void LockForRead();
    void UnlockForRead();
};

struct ReadLockGuard_812240 {
    ReadWriteLock_812240* lock00;

    // Acquires the read lock on construction.
    explicit ReadLockGuard_812240(ReadWriteLock_812240& a_lock)
        : lock00(&a_lock)
    {
        lock00->LockForRead();
    }

    // Releases the read lock on scope exit when non-null.
    ~ReadLockGuard_812240()
    {
        if (lock00) {
            lock00->UnlockForRead();
        }
    }
};

struct KeyHolder_812240 {
    std::uint64_t unk00[4];
    std::uint32_t key20;
};

struct Array_812240;

void ComputeHash_ce2570(std::uint32_t* a_outHash, std::uint32_t a_key);
void Functionce0ed0(Array_812240* a_array);
void Functionce0ca0(std::uint32_t* a_size);
void Functionce0f30(Array_812240* a_array);

struct Array_812240 {
    void* data00;
    std::uint32_t capacity08;
    std::uint32_t unk0C;
    std::uint32_t size10;
    std::uint32_t unk14;
};

struct EntryValue_812240 {
    std::uint64_t unk00[11];
    Array_812240 array58;

    explicit EntryValue_812240(const KeyHolder_812240* a_holder);

    // Releases owned array storage and resets array metadata on destruction.
    ~EntryValue_812240()
    {
        if (array58.data00 != nullptr) {
            Functionce0ed0(&array58);
            array58.size10 = 0;
        }
        Functionce0ca0(&array58.size10);
        Functionce0f30(&array58);
    }
};

struct TableEntry_812240 {
    std::uint32_t key00;
    std::uint32_t unk04;
    EntryValue_812240* value08;
    TableEntry_812240* next10;
};

struct LookupTable_812240 {
    std::uint64_t unk00;
    std::uint32_t unk08;
    std::uint32_t capacity0C;
    std::uint64_t unk10;
    TableEntry_812240* sentinel18;
    std::uint64_t unk20;
    TableEntry_812240* entries28;
    ReadWriteLock_812240 lock30;
};

bool Function8116f0(EntryValue_812240* a_value, void* a_arg2, void* a_arg3);

bool Function812240(
    LookupTable_812240* a_self,
    const KeyHolder_812240* a_keyHolder,
    void* a_arg2,
    void* a_arg3);  // compared: 0x812240
