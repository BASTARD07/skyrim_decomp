// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: CC0-1.0
// MovementAvoidanceManager, MovementAvoidanceManager::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// AvoidanceBase_794a90, SingletonSlot_794a90, ArrayStorage_794a90, ArrayCount_794a90, AvoidanceArray_794a90: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class MovementAvoidanceManager;

class AvoidanceBase_794a90
{
public:
    virtual ~AvoidanceBase_794a90() { baseInstance = nullptr; }

    static AvoidanceBase_794a90* baseInstance;  // 0x324f0a8

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(AvoidanceBase_794a90) == 0x18, "AvoidanceBase_794a90 size");

struct SingletonSlot_794a90
{
    ~SingletonSlot_794a90() { managerInstance = nullptr; }

    static MovementAvoidanceManager* managerInstance;  // 0x3230a08
};

struct ArrayStorage_794a90
{
    ~ArrayStorage_794a90();  // 0xce0f30
    void Release();          // 0xce0ed0

    void**        entries;   // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(ArrayStorage_794a90) == 0x10, "ArrayStorage_794a90 size");

struct ArrayCount_794a90
{
    ~ArrayCount_794a90();  // 0xce0ca0

    std::uint32_t count;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(ArrayCount_794a90) == 0x08, "ArrayCount_794a90 size");

struct AvoidanceArray_794a90 : ArrayStorage_794a90, ArrayCount_794a90
{
    ~AvoidanceArray_794a90()
    {
        if (entries != nullptr) {
            Release();
            count = 0;
        }
    }
};
static_assert(sizeof(AvoidanceArray_794a90) == 0x18, "AvoidanceArray_794a90 size");

class MovementAvoidanceManager : public AvoidanceBase_794a90, public SingletonSlot_794a90
{
public:
    ~MovementAvoidanceManager() override;  // compared: 0x794a90

    AvoidanceArray_794a90 entries;  // 18
};
static_assert(offsetof(MovementAvoidanceManager, entries) == 0x18, "entries offset");
static_assert(sizeof(MovementAvoidanceManager) == 0x30, "MovementAvoidanceManager size");
