// Source exposure: mixed (CrashLogger PDB names; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSVMLoadTask: CRASHLOGGER_PDB(59818@2026.10.24); the PDB names this routine with an address suffix, the name below is invented
// LoadHolder1e80c0, HolderBase1e80c0, Unk1e80c0, MemStorage1e80c0, StorageBase1e80c0, LoadTaskQueue1e80c0, LoadTaskGlobals1e80c0, Nested1e80c0, Enqueue, held, refCount, swapBytes, unk0d, unk0e, buffer, unk18, unk19, size, position, data, flag, data18, nested20, size28, unk2c, arg30, g_loadTaskGlobals1e80c0: GUESS(low); local stand-ins read from the listing, the vtable addresses are in the listing
// BSMemStorage: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Holder passed to the enqueue: vtable slot plus the nested pointer from the task.
class HolderBase1e80c0
{
public:
    virtual void Unk1e80c0();
    ~HolderBase1e80c0();
};

class LoadHolder1e80c0 : public HolderBase1e80c0
{
public:
    LoadHolder1e80c0(void* a_held) : held(a_held) {}

    void* held;  // 08
};
static_assert(sizeof(LoadHolder1e80c0) == 0x10, "LoadHolder1e80c0 size");

// Memory storage passed to the enqueue; the layout follows the accepted BSMemStorage view.
class StorageBase1e80c0
{
public:
    StorageBase1e80c0()
        : refCount(0), swapBytes(0), buffer(nullptr), unk18(0)
    {
    }
    virtual ~StorageBase1e80c0();

    std::uint32_t refCount;   // 08
    std::uint8_t  swapBytes;  // 0C
    std::uint8_t  unk0d;      // 0D
    std::uint16_t unk0e;      // 0E
    void*         buffer;     // 10
    std::uint8_t  unk18;      // 18
    std::uint8_t  unk19[7];   // 19
};

class MemStorage1e80c0 : public StorageBase1e80c0
{
public:
    MemStorage1e80c0(std::uint32_t a_size, void* a_data) : size(a_size), position(0), data(a_data) {}
    virtual ~MemStorage1e80c0();

    std::uint32_t size;       // 20
    std::uint32_t position;   // 24
    void*         data;       // 28
};
static_assert(sizeof(MemStorage1e80c0) == 0x30, "MemStorage1e80c0 size");

class Nested1e80c0
{
public:
    std::uint8_t unk00[0x2e9];  // 00
    std::uint8_t flag;          // 2E9
};

class LoadTaskQueue1e80c0
{
public:
    void Enqueue(void* a_arg, LoadHolder1e80c0* a_holder, MemStorage1e80c0* a_storage);
};

struct LoadTaskGlobals1e80c0
{
    std::uint8_t         unk00[0x3a8];  // 00
    LoadTaskQueue1e80c0  queue;         // 3A8
};

extern LoadTaskGlobals1e80c0* g_loadTaskGlobals1e80c0;

class BSVMLoadTask
{
public:
    void Function1e80c0();  // compared: 0x1e80c0

    std::uint8_t  unk00[0x18];    // 00
    void*         data18;         // 18
    Nested1e80c0* nested20;       // 20
    std::uint32_t size28;         // 28
    std::uint32_t unk2c;          // 2C
    void*         arg30;          // 30
};
static_assert(offsetof(BSVMLoadTask, data18) == 0x18, "data18 offset");
static_assert(offsetof(BSVMLoadTask, nested20) == 0x20, "nested20 offset");
static_assert(offsetof(BSVMLoadTask, size28) == 0x28, "size28 offset");
static_assert(offsetof(BSVMLoadTask, arg30) == 0x30, "arg30 offset");
