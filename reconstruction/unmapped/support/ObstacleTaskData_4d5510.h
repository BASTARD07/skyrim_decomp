// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ObstacleTaskData::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// ObstacleTaskData, ObstacleTaskBase, ObstacleSmartPtr, ObstacleArrayHeap, ObstacleArrayBase, ObstacleArrayA, ObstacleArrayB, ObstacleArrayC, ObstacleArrayPair, ObstacleTaskBase::unk08, ObstacleTaskBase::unk10, ObstacleTaskBase::unk18, ObstacleTaskBase::unk1C, ObstacleTaskBase::unk20, ObstacleSmartPtr::ptr, ObstacleArrayHeap::data, ObstacleArrayHeap::capacity, ObstacleArrayHeap::unk0C, ObstacleArrayBase::size, ObstacleArrayBase::unk04, ObstacleArrayPair::first, ObstacleArrayPair::second, ObstacleTaskData::unk28, ObstacleTaskData::ptr30, ObstacleTaskData::ptr38, ObstacleTaskData::array40, ObstacleTaskData::arrayPair58, ObstacleTaskData::unk88: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ObstacleTaskBase
{
public:
    ObstacleTaskBase()
        : unk08(false)
        , unk10(nullptr)
        , unk18(true)
        , unk1C(0)
    {
    }
    virtual ~ObstacleTaskBase();

    bool unk08;           // 08
    void* unk10;          // 10
    bool unk18;           // 18
    std::uint32_t unk1C;  // 1C
    std::uint64_t unk20;  // 20
};
static_assert(offsetof(ObstacleTaskBase, unk08) == 0x08, "ObstacleTaskBase::unk08 offset");
static_assert(offsetof(ObstacleTaskBase, unk10) == 0x10, "ObstacleTaskBase::unk10 offset");
static_assert(offsetof(ObstacleTaskBase, unk18) == 0x18, "ObstacleTaskBase::unk18 offset");
static_assert(offsetof(ObstacleTaskBase, unk1C) == 0x1C, "ObstacleTaskBase::unk1C offset");
static_assert(sizeof(ObstacleTaskBase) == 0x28, "ObstacleTaskBase size");

struct ObstacleSmartPtr
{
    ObstacleSmartPtr()
        : ptr(nullptr)
    {
    }
    ~ObstacleSmartPtr();

    void* ptr;  // 00
};
static_assert(sizeof(ObstacleSmartPtr) == 0x08, "ObstacleSmartPtr size");

struct ObstacleArrayHeap
{
    ObstacleArrayHeap();
    ~ObstacleArrayHeap();

    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(ObstacleArrayHeap) == 0x10, "ObstacleArrayHeap size");

struct ObstacleArrayBase
{
    ObstacleArrayBase();
    ~ObstacleArrayBase();

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(ObstacleArrayBase) == 0x08, "ObstacleArrayBase size");

struct ObstacleArrayA : public ObstacleArrayHeap, public ObstacleArrayBase
{
    ObstacleArrayA()
        : ObstacleArrayHeap()
        , ObstacleArrayBase()
    {
    }
    ~ObstacleArrayA();
};
static_assert(sizeof(ObstacleArrayA) == 0x18, "ObstacleArrayA size");

struct ObstacleArrayB : public ObstacleArrayHeap, public ObstacleArrayBase
{
    ObstacleArrayB()
        : ObstacleArrayHeap()
        , ObstacleArrayBase()
    {
    }
    ~ObstacleArrayB();
};
static_assert(sizeof(ObstacleArrayB) == 0x18, "ObstacleArrayB size");

struct ObstacleArrayC : public ObstacleArrayHeap, public ObstacleArrayBase
{
    ObstacleArrayC()
        : ObstacleArrayHeap()
        , ObstacleArrayBase()
    {
    }
    ~ObstacleArrayC();
};
static_assert(sizeof(ObstacleArrayC) == 0x18, "ObstacleArrayC size");

struct ObstacleArrayPair
{
    ObstacleArrayPair() = default;

    ObstacleArrayB first;   // 00
    ObstacleArrayC second;  // 18
};
static_assert(sizeof(ObstacleArrayPair) == 0x30, "ObstacleArrayPair size");

class ObstacleTaskData : public ObstacleTaskBase
{
public:
    explicit ObstacleTaskData(void* a_owner);  // compared: 0x4d5510
    ~ObstacleTaskData() override;

    void* unk28;                  // 28
    ObstacleSmartPtr ptr30;       // 30
    ObstacleSmartPtr ptr38;       // 38
    ObstacleArrayA array40;       // 40
    ObstacleArrayPair arrayPair58;// 58
    bool unk88;                   // 88
};
static_assert(offsetof(ObstacleTaskData, unk28) == 0x28, "ObstacleTaskData::unk28 offset");
static_assert(offsetof(ObstacleTaskData, ptr30) == 0x30, "ObstacleTaskData::ptr30 offset");
static_assert(offsetof(ObstacleTaskData, ptr38) == 0x38, "ObstacleTaskData::ptr38 offset");
static_assert(offsetof(ObstacleTaskData, array40) == 0x40, "ObstacleTaskData::array40 offset");
static_assert(offsetof(ObstacleTaskData, arrayPair58) == 0x58, "ObstacleTaskData::arrayPair58 offset");
static_assert(offsetof(ObstacleTaskData, unk88) == 0x88, "ObstacleTaskData::unk88 offset");
