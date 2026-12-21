// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureFleeExecState, BGSProcedureFleeExecState::ctor, BSTArrayHeapAllocator, BSTArrayBase, BSTArrayBase::InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24)
// FleeExecStateBase, FleeRefPtr, FleePoint3, FleeArrayFunctor, FleeArray, g_zeroPoint, g_invalidRefHandle, fields, helpers: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FleePoint3
{
    FleePoint3() = default;
    FleePoint3(const FleePoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(FleePoint3) == 0x0C, "FleePoint3 size");

extern const FleePoint3 g_zeroPoint;
extern const std::uint32_t g_invalidRefHandle;

class FleeExecStateBase
{
public:
    FleeExecStateBase() = default;
    virtual ~FleeExecStateBase();  // unwind callee at 0x46cf50
};
static_assert(sizeof(FleeExecStateBase) == 0x08, "FleeExecStateBase size");

struct FleeRefPtr
{
    FleeRefPtr() : ptr(nullptr) {}
    ~FleeRefPtr();  // unwind callee at 0x461720

    void* ptr;  // 00
};
static_assert(sizeof(FleeRefPtr) == 0x08, "FleeRefPtr size");

struct FleeArrayFunctor
{
    virtual bool Alloc(std::uint32_t a_capacity, std::uint32_t a_stride);
    virtual bool Realloc(std::uint32_t a_oldCap, std::uint32_t a_newCap, std::uint32_t a_copyCount, std::uint32_t a_offset, std::uint32_t a_stride);
    virtual void Free();
    virtual ~FleeArrayFunctor() {}  // unwind callee at 0x10fd00

    explicit FleeArrayFunctor(void* a_storage) : storage(a_storage) {}

    void* storage;  // 08
};
static_assert(sizeof(FleeArrayFunctor) == 0x10, "FleeArrayFunctor size");

struct BSTArrayHeapAllocator
{
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // unwind callee at 0xce0f30

    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

struct BSTArrayBase
{
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // unwind callee at 0xce0ca0

    bool InitialReserve(FleeArrayFunctor* a_functor, std::uint32_t a_count, std::uint32_t a_stride);  // callee at 0xce09f0

    std::uint32_t count;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x08, "BSTArrayBase size");

struct FleeArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
    explicit FleeArray(std::uint32_t a_initialCount)
    {
        FleeArrayFunctor functor(this);
        InitialReserve(&functor, a_initialCount, sizeof(std::uint32_t));
    }
};
static_assert(sizeof(FleeArray) == 0x18, "FleeArray size");

class BGSProcedureFleeExecState : public FleeExecStateBase
{
public:
    BGSProcedureFleeExecState();  // compared: 0x469ee0
    ~BGSProcedureFleeExecState() override;

    std::uint64_t unk08;        // 08
    std::uint64_t unk10;        // 10
    FleeRefPtr refPtr18;        // 18
    FleePoint3 origin20;        // 20
    float distance2C;           // 2C
    float radius30;             // 30
    float timer34;              // 34
    float range38;              // 38
    std::uint32_t state3C;      // 3C
    std::uint32_t flags40;      // 40
    FleeArray entries48;        // 48
    std::uint32_t targetRef60;  // 60
    std::uint32_t sourceRef64;  // 64
    bool flag68;                // 68
    bool flag69;                // 69
    bool flag6A;                // 6A
    bool flag6B;                // 6B
    bool flag6C;                // 6C
    bool flag6D;                // 6D
};
static_assert(offsetof(BGSProcedureFleeExecState, unk08) == 0x08, "unk08 offset");
static_assert(offsetof(BGSProcedureFleeExecState, refPtr18) == 0x18, "refPtr18 offset");
static_assert(offsetof(BGSProcedureFleeExecState, origin20) == 0x20, "origin20 offset");
static_assert(offsetof(BGSProcedureFleeExecState, entries48) == 0x48, "entries48 offset");
static_assert(offsetof(BGSProcedureFleeExecState, targetRef60) == 0x60, "targetRef60 offset");
static_assert(offsetof(BGSProcedureFleeExecState, flag68) == 0x68, "flag68 offset");
static_assert(offsetof(BGSProcedureFleeExecState, flag6D) == 0x6D, "flag6D offset");
