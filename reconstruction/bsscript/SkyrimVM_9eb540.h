// Source exposure: mixed (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction; declaration views and names as labelled.
// MemoryManager, MemoryManager::EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24)
// NestedRegistrationTable, RegistrationGroup, Clear, Entry, Teardown, SlotCounts, counts, capacity, freeCount, lastFree, buckets, owner, payload, next, refs, FreeSized, g_memoryManager, g_memoryManagerGuard, Free: GUESS(low)
// RegistrationRecord, RegistrationRecordRef, RegistrationBucket, ClearRegistrationRecord, Destroy, data, key, value, count, records, FreeSlots, freeSlots: GUESS(low)
#pragma once


#include "../bscore/MemoryManagerExterns.h"
#include <cstddef>
#include <cstdint>

// The file's class: kept only so the file name matches a declared class. The table below is
// a script-registration container whose owner is not established.
class SkyrimVM
{
};

class MemoryManager
{
public:
    void EnsureInit(unsigned int* a_state);
    void Free(void* a_memory, bool a_aligned);
};
extern unsigned int g_memoryManagerGuard;
// noexcept: non-throwing operation matching the target signature
void FreeSized(void* a_memory, std::size_t a_size) noexcept;


struct RegistrationRecord
{
    // noexcept: non-throwing operation matching the target signature
    void Destroy() noexcept;
    std::uint8_t opaque[0x30];  // 00
};

struct RegistrationRecordRef
{
    // volatile: the reference count is updated through interlocked operations.
    volatile long refs;        // 00
    alignas(8) RegistrationRecord data;  // 08
};

struct RegistrationBucket
{
    std::uint64_t key;             // 00
    RegistrationRecordRef* value;  // 08
    RegistrationBucket* next;      // 10
};

// noexcept: non-throwing operation matching the target signature
void ClearRegistrationRecord(std::uint64_t& a_key, RegistrationRecordRef*& a_record) noexcept;

struct RegistrationGroup
{
    ~RegistrationGroup();
    static void operator delete(void* a_memory, std::size_t a_size) noexcept;
    // volatile: the reference count is updated through interlocked operations.
    volatile long refs;             // 00
    std::uint8_t unknown04[0x10];        // 04
    std::uint32_t count;             // 14
    struct FreeSlots
    {
        std::uint32_t freeCount;     // 00
        std::uint32_t lastFree;      // 04
    } freeSlots;                    // 18
    std::uint8_t unknown20[0x10];        // 20
    RegistrationBucket* records;    // 30
};

class NestedRegistrationTable
{
public:
    struct Entry
    {
        std::uint64_t owner;         // 00
        RegistrationGroup* payload; // 08
        Entry* next;                 // 10
    };
    using Teardown = void (*)(std::uint64_t&, RegistrationGroup*&);

    void Clear(Teardown a_teardown, bool a_freeStorage);

private:
    std::uint8_t unknown00[4];  // 00
    struct SlotCounts
    {
        std::uint32_t capacity;  // 00
        std::uint32_t freeCount; // 04
    } counts;                   // 04
    std::uint32_t lastFree;  // 0C
    std::uint8_t unknown10[0x10]; // 10
    Entry* buckets;          // 20
};
