// Source exposure: mixed (pinned image listing and CrashLogger PDB names; 2013 map names; sibling symbol-file names).
// Code origin: original reconstruction; declaration views and names as labelled.
// MemoryManager, MemoryManager::EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24)
// NamedRegistrationTable, RegistrationNames, Clear, Entry, Teardown, SlotCounts, counts, capacity, freeCount, lastFree, buckets, owner, payload, next, refs, FreeSized, g_memoryManager, g_memoryManagerState, Free: GUESS(low)
// ReleaseName, NameReference, text, RegistrationName, name, state, RegistrationNames, primary, secondary, fallback: GUESS(low)
// SetTableCounters: SYMBOLS(tesv-2013-map)
// SkyrimVM: GUESS(low)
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
// noexcept: non-throwing operation matching the target signature
void FreeSized(void* a_memory, std::size_t a_size) noexcept;


struct NameReference
{
    const char* text;  // 00
    ~NameReference();
};

struct RegistrationName
{
    // volatile: the reference count is updated through interlocked operations.
    volatile long refs;       // 00
    NameReference name;       // 08
    NameReference state;      // 10
};

struct RegistrationNames
{
    // volatile: the reference count is updated through interlocked operations.
    volatile long refs;          // 00
    RegistrationName* primary;   // 08
    RegistrationName* secondary; // 10
    RegistrationName* fallback;  // 18
};


class NamedRegistrationTable
{
public:
    struct Entry
    {
        std::uint64_t owner;         // 00
        RegistrationNames* payload; // 08
        Entry* next;                 // 10
    };
    using Teardown = void (*)(std::uint64_t&, RegistrationNames*&);

    void Clear(Teardown a_teardown, bool a_freeStorage);

    void SetTableCounters(std::uint32_t a_capacity) noexcept
    {
        counts.freeCount = a_capacity;
        lastFree = a_capacity;
    }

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
