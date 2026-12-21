// Source exposure: mixed (CrashLogger PDB declarations and the contributor-owned pack).
// Code origin: original reconstruction written from the pinned image listing; declarations from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// SandBoxActorPackageData, SandBoxActorPackageData::ctor, ActorPackageData, BSTArray: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPointerHandle, BSPointerHandle::nativeHandle, kNullHandle, BSTArrayAllocator, BSTArrayAllocator::data, BSTArrayAllocator::capacity, BSTArraySize, BSTArraySize::size, BSTArraySize::unk04, SandBoxActorPackageData::unk08, SandBoxActorPackageData::unk0C, SandBoxActorPackageData::unk10, SandBoxActorPackageData::handle14, SandBoxActorPackageData::unk18, SandBoxActorPackageData::unk20, SandBoxActorPackageData::unk28, SandBoxActorPackageData::unk40, SandBoxActorPackageData::unk44, SandBoxActorPackageData::unk48, SandBoxActorPackageData::handle4C, SandBoxActorPackageData::unk50, SandBoxActorPackageData::handle54, SandBoxActorPackageData::unk58, SandBoxActorPackageData::unk5C, SandBoxActorPackageData::unk60, SandBoxActorPackageData::unk64, SandBoxActorPackageData::unk68, SandBoxActorPackageData::unk6C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t kNullHandle;

struct BSPointerHandle
{
    BSPointerHandle()
        : nativeHandle(0)
    {
    }

    BSPointerHandle& operator=(std::uint32_t a_handle)
    {
        nativeHandle = a_handle;
        return *this;
    }

    std::uint32_t nativeHandle;  // 00
};
static_assert(sizeof(BSPointerHandle) == 0x4, "BSPointerHandle size");

class BSTArrayAllocator
{
public:
    BSTArrayAllocator();   // callee at 0xce0cb0
    ~BSTArrayAllocator();  // callee at 0xce0f30

    void*         data;      // 00
    std::uint64_t capacity;  // 08
};
static_assert(sizeof(BSTArrayAllocator) == 0x10, "BSTArrayAllocator size");

class BSTArraySize
{
public:
    BSTArraySize();  // callee at 0xce0970

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArraySize) == 0x8, "BSTArraySize size");

template <class T>
class BSTArray : public BSTArrayAllocator, public BSTArraySize
{
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class __declspec(novtable) ActorPackageData
{
public:
    virtual ~ActorPackageData();  // callee at 0x6e0fe0
};
static_assert(sizeof(ActorPackageData) == 0x8, "ActorPackageData size");

class SandBoxActorPackageData : public ActorPackageData
{
public:
    // Initializes sandbox actor package state, handles, array storage, and default flags.
    SandBoxActorPackageData();  // compared: 0x7bd510
    ~SandBoxActorPackageData() override;

    std::uint32_t   unk08;      // 08
    std::int32_t    unk0C;      // 0C
    std::uint32_t   unk10;      // 10
    BSPointerHandle handle14;   // 14
    void*           unk18;      // 18
    std::int32_t    unk20;      // 20
    BSTArray<void*> unk28;      // 28
    std::uint32_t   unk40;      // 40
    std::uint32_t   unk44;      // 44
    std::uint32_t   unk48;      // 48
    BSPointerHandle handle4C;   // 4C
    std::uint8_t    unk50;      // 50
    BSPointerHandle handle54;   // 54
    std::uint32_t   unk58;      // 58
    std::uint32_t   unk5C;      // 5C
    std::uint32_t   unk60;      // 60
    std::uint32_t   unk64;      // 64
    std::int32_t    unk68;      // 68
    std::uint8_t    unk6C[7];   // 6C
};
static_assert(offsetof(SandBoxActorPackageData, unk08) == 0x08, "SandBoxActorPackageData::unk08 offset");
static_assert(offsetof(SandBoxActorPackageData, handle14) == 0x14, "SandBoxActorPackageData::handle14 offset");
static_assert(offsetof(SandBoxActorPackageData, unk28) == 0x28, "SandBoxActorPackageData::unk28 offset");
static_assert(offsetof(SandBoxActorPackageData, handle4C) == 0x4C, "SandBoxActorPackageData::handle4C offset");
static_assert(offsetof(SandBoxActorPackageData, unk50) == 0x50, "SandBoxActorPackageData::unk50 offset");
static_assert(offsetof(SandBoxActorPackageData, handle54) == 0x54, "SandBoxActorPackageData::handle54 offset");
static_assert(offsetof(SandBoxActorPackageData, unk5C) == 0x5C, "SandBoxActorPackageData::unk5C offset");
static_assert(offsetof(SandBoxActorPackageData, unk68) == 0x68, "SandBoxActorPackageData::unk68 offset");
static_assert(offsetof(SandBoxActorPackageData, unk6C) == 0x6C, "SandBoxActorPackageData::unk6C offset");
static_assert(sizeof(SandBoxActorPackageData) == 0x78, "SandBoxActorPackageData size");
