// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// IMovementAvoidanceManager, IMovementAvoidanceManager::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// AvoidanceSingleton, AvoidanceInterfaceBase, AvoidancePartA, AvoidancePartB, AvoidanceData, instance, unk00, unk08, unk0C, unk10, storage, partA, partB: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

template <class T>
struct AvoidanceSingleton
{
    AvoidanceSingleton() { instance = static_cast<T*>(this); }
    ~AvoidanceSingleton() { instance = nullptr; }

    static T* instance;
};

class AvoidanceInterfaceBase : public AvoidanceSingleton<AvoidanceInterfaceBase>
{
public:
    AvoidanceInterfaceBase() = default;
    virtual ~AvoidanceInterfaceBase() = default;
};

struct AvoidancePartA
{
    AvoidancePartA();
    ~AvoidancePartA();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(AvoidancePartA) == 0x10, "AvoidancePartA size");

struct AvoidancePartB
{
    AvoidancePartB();
    ~AvoidancePartB();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

struct AvoidanceData
{
    AvoidanceData() : partA(), partB() {}
    ~AvoidanceData();

    AvoidancePartA partA;  // 00
    AvoidancePartB partB;  // 10
};

class IMovementAvoidanceManager
    : public AvoidanceInterfaceBase,
      public AvoidanceSingleton<IMovementAvoidanceManager>
{
public:
    IMovementAvoidanceManager();
    ~IMovementAvoidanceManager() override;

    std::uint32_t unk0C;    // 0C
    std::uint32_t unk10;    // 10
    AvoidanceData storage;  // 18
};
static_assert(offsetof(IMovementAvoidanceManager, unk0C) == 0x0C, "IMovementAvoidanceManager::unk0C offset");
static_assert(offsetof(IMovementAvoidanceManager, storage) == 0x18, "IMovementAvoidanceManager::storage offset");
