// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and ctor names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// UnitTestZeroOverheadHeap, UnitTestZeroOverheadHeap::ctor, ZeroOverheadHeap, IMemoryHeap: CRASHLOGGER_PDB(59818@2026.10.24)
// HeapSpinLock, Func0, memSize, name, memoryBuf, nextFreeByte, blockCount, lock: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" {
__declspec(dllimport) void* __stdcall VirtualAlloc(void* a_address, std::size_t a_size, unsigned long a_type, unsigned long a_protect);
__declspec(dllimport) int __stdcall VirtualFree(void* a_address, std::size_t a_size, unsigned long a_freeType);
}

struct HeapSpinLock
{
    HeapSpinLock() : owningThread(0), lockCount(0) {}

    std::uint32_t owningThread;  // 0x00
    std::int32_t lockCount;      // 0x04
};
static_assert(sizeof(HeapSpinLock) == 0x08, "HeapSpinLock size");

class IMemoryHeap
{
public:
    IMemoryHeap();
    virtual void Func0();
};
static_assert(sizeof(IMemoryHeap) == 0x08, "IMemoryHeap size");

class ZeroOverheadHeap : public IMemoryHeap
{
public:
    ZeroOverheadHeap(std::size_t a_size, const char* a_name)
        : IMemoryHeap()
        , memSize(a_size)
        , name(a_name)
        , blockCount(0)
        , lock()
    {
        memoryBuf = VirtualAlloc(nullptr, a_size, 0x2000u, 0x04u);
        if (memoryBuf != nullptr) {
            if (VirtualAlloc(memoryBuf, a_size, 0x1000u, 0x04u) == nullptr) {
                VirtualFree(memoryBuf, 0, 0x8000u);
                memoryBuf = nullptr;
            }
        }
        nextFreeByte = memoryBuf;
    }

    void Func0() override;

    std::size_t memSize;      // 0x08
    const char* name;         // 0x10
    void* memoryBuf;          // 0x18
    void* nextFreeByte;       // 0x20
    std::int32_t blockCount;  // 0x28
    HeapSpinLock lock;        // 0x2C
};
static_assert(offsetof(ZeroOverheadHeap, memSize) == 0x08, "memSize offset");
static_assert(offsetof(ZeroOverheadHeap, name) == 0x10, "name offset");
static_assert(offsetof(ZeroOverheadHeap, memoryBuf) == 0x18, "memoryBuf offset");
static_assert(offsetof(ZeroOverheadHeap, nextFreeByte) == 0x20, "nextFreeByte offset");
static_assert(offsetof(ZeroOverheadHeap, blockCount) == 0x28, "blockCount offset");
static_assert(offsetof(ZeroOverheadHeap, lock) == 0x2C, "lock offset");
static_assert(sizeof(ZeroOverheadHeap) == 0x38, "ZeroOverheadHeap size");

class UnitTestZeroOverheadHeap : public ZeroOverheadHeap
{
public:
    UnitTestZeroOverheadHeap(std::size_t a_size, const char* a_name);  // compared: 0xce8f90
    void Func0() override;
};
static_assert(sizeof(UnitTestZeroOverheadHeap) == 0x38, "UnitTestZeroOverheadHeap size");
