// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// MovementHandlerArbiter, MovementHandlerArbiter::dtor_deleting, MovementArbiter: CRASHLOGGER_PDB(59818@2026.10.24)
// ArbiterAllocator, ArraySizeBase, ArbiterArray, RefCountedHandler, HandlerPtr, Free, DeleteThis, DecRef: GUESS(low)
// unk08, data, capacity, unk0C, size, unk04, refCount, object, handlers, owner, activeHandler, unk70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class MovementArbiter
{
public:
    virtual ~MovementArbiter();

    std::uint8_t unk08[0x40];  // 0x08
};
static_assert(sizeof(MovementArbiter) == 0x48, "MovementArbiter size");

struct ArbiterAllocator
{
    void Free();
    ~ArbiterAllocator();

    void* data;              // 0x00
    std::uint32_t capacity;  // 0x08
    std::uint32_t unk0C;     // 0x0C
};
static_assert(sizeof(ArbiterAllocator) == 0x10, "ArbiterAllocator size");

struct ArraySizeBase
{
    ~ArraySizeBase();

    std::uint32_t size;   // 0x00
    std::uint32_t unk04;  // 0x04
};
static_assert(sizeof(ArraySizeBase) == 0x08, "ArraySizeBase size");

struct ArbiterArray : public ArbiterAllocator, public ArraySizeBase
{
    ~ArbiterArray()
    {
        if (data != nullptr) {
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(ArbiterArray) == 0x18, "ArbiterArray size");

class RefCountedHandler
{
public:
    virtual ~RefCountedHandler();
    virtual void DeleteThis();

    std::uint32_t DecRef()
    {
        // Atomically decrement the handler reference count and return the resulting count.
        return static_cast<std::uint32_t>(_InterlockedExchangeAdd(&refCount, -1)) - 1;
    }

    long refCount;  // 0x08
};
static_assert(offsetof(RefCountedHandler, refCount) == 0x08, "refCount offset");

struct HandlerPtr
{
    ~HandlerPtr()
    {
        RefCountedHandler* obj = object;
        if (obj != nullptr) {
            const std::uint32_t count = obj->DecRef();
            if (count == 0) {
                obj->DeleteThis();
            }
        }
    }

    RefCountedHandler* object;  // 0x00
};
static_assert(sizeof(HandlerPtr) == 0x08, "HandlerPtr size");

class MovementHandlerArbiter : public MovementArbiter
{
public:
    ~MovementHandlerArbiter() override;  // compared: 0x12241a0

    ArbiterArray handlers;       // 0x48
    void* owner;                 // 0x60
    HandlerPtr activeHandler;    // 0x68
    std::uint8_t unk70[0x10];    // 0x70
};
static_assert(offsetof(MovementHandlerArbiter, handlers) == 0x48, "handlers offset");
static_assert(offsetof(MovementHandlerArbiter, owner) == 0x60, "owner offset");
static_assert(offsetof(MovementHandlerArbiter, activeHandler) == 0x68, "activeHandler offset");
static_assert(sizeof(MovementHandlerArbiter) == 0x80, "MovementHandlerArbiter size");
