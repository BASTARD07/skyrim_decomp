// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// MovementPlannerAgentNavmeshBounds: CRASHLOGGER_PDB(59818@2026.10.24)
// NavmeshBoundsAgentBase, NavmeshBoundsInterface, NavmeshBoundsIface18, NavmeshBoundsIface20, NavmeshBoundsGrid, NavmeshBoundsTail, NavmeshBoundsData2F8, NavmeshBoundsStateB0, NavmeshBoundsSmartPtr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NavmeshBoundsAgentBase
{
public:
    virtual ~NavmeshBoundsAgentBase();

    std::uint8_t unk08[0x10];
};
static_assert(sizeof(NavmeshBoundsAgentBase) == 0x18, "NavmeshBoundsAgentBase size");

class NavmeshBoundsInterface
{
public:
    virtual ~NavmeshBoundsInterface();
};
static_assert(sizeof(NavmeshBoundsInterface) == 0x08, "NavmeshBoundsInterface size");

class NavmeshBoundsIface18 : public NavmeshBoundsInterface
{
public:
};
static_assert(sizeof(NavmeshBoundsIface18) == 0x08, "NavmeshBoundsIface18 size");

class NavmeshBoundsIface20 : public NavmeshBoundsInterface
{
public:
};
static_assert(sizeof(NavmeshBoundsIface20) == 0x08, "NavmeshBoundsIface20 size");

class NavmeshBoundsGrid
{
public:
    ~NavmeshBoundsGrid();

    std::uint8_t unk00[0x2B0];
};
static_assert(sizeof(NavmeshBoundsGrid) == 0x2B0, "NavmeshBoundsGrid size");

class NavmeshBoundsTail
{
public:
    ~NavmeshBoundsTail();

    std::uint8_t unk00[0x38];
};
static_assert(sizeof(NavmeshBoundsTail) == 0x38, "NavmeshBoundsTail size");

class NavmeshBoundsData2F8
{
public:
    long refCount;
    std::uint8_t unk04[0x04];
    NavmeshBoundsGrid grid08;
    std::uint8_t unk2B8[0x08];
    NavmeshBoundsTail tail2C0;
};
static_assert(offsetof(NavmeshBoundsData2F8, grid08) == 0x08, "grid08 offset");
static_assert(offsetof(NavmeshBoundsData2F8, tail2C0) == 0x2C0, "tail2C0 offset");
static_assert(sizeof(NavmeshBoundsData2F8) == 0x2F8, "NavmeshBoundsData2F8 size");

class NavmeshBoundsStateB0
{
public:
    ~NavmeshBoundsStateB0();

    long refCount;
    std::uint8_t unk04[0xAC];
};
static_assert(sizeof(NavmeshBoundsStateB0) == 0xB0, "NavmeshBoundsStateB0 size");

template <typename T>
class NavmeshBoundsSmartPtr
{
public:
    ~NavmeshBoundsSmartPtr()
    {
        T* p = ptr;
        if (p)
        {
            // Decrement intrusive reference count atomically and delete on last reference.
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1)
            {
                delete p;
            }
        }
    }

    T* ptr;
};
static_assert(sizeof(NavmeshBoundsSmartPtr<NavmeshBoundsData2F8>) == 0x08, "NavmeshBoundsSmartPtr size");

class MovementPlannerAgentNavmeshBounds
    : public NavmeshBoundsAgentBase
    , public NavmeshBoundsIface18
    , public NavmeshBoundsIface20
{
public:
    ~MovementPlannerAgentNavmeshBounds() override;

    std::uint8_t unk28[0x08];
    void* ptr30;
    std::uint8_t unk38[0x18];
    NavmeshBoundsSmartPtr<NavmeshBoundsData2F8> data50;
    NavmeshBoundsGrid grid58;
    NavmeshBoundsSmartPtr<NavmeshBoundsStateB0> state308;
    std::uint8_t unk310[0x08];
};
static_assert(offsetof(MovementPlannerAgentNavmeshBounds, ptr30) == 0x30, "ptr30 offset");
static_assert(offsetof(MovementPlannerAgentNavmeshBounds, data50) == 0x50, "data50 offset");
static_assert(offsetof(MovementPlannerAgentNavmeshBounds, grid58) == 0x58, "grid58 offset");
static_assert(offsetof(MovementPlannerAgentNavmeshBounds, state308) == 0x308, "state308 offset");
static_assert(sizeof(MovementPlannerAgentNavmeshBounds) == 0x318, "MovementPlannerAgentNavmeshBounds size");
