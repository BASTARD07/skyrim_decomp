// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// CombatPathBuilderStandard: CRASHLOGGER_PDB(59818@2026.10.24)
// PathBuilderVec3, PathBuilderController, PathBuilderNavResult, PathBuilderFilterBase, PathBuilderFilter, PathBuilderManager, gPathBuilderManager, InitPathFilter, CheckHeightReachable: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PathBuilderVec3
{
    float x;
    float y;
    float z;
};
static_assert(offsetof(PathBuilderVec3, z) == 0x08, "z offset");

struct PathBuilderController
{
    std::uint8_t unk00[0xC0];
    float radiusC0;
};
static_assert(offsetof(PathBuilderController, radiusC0) == 0xC0, "radiusC0 offset");

class PathBuilderNavResult
{
public:
    PathBuilderNavResult();
    ~PathBuilderNavResult();

    std::uint8_t unk00[0x08];
    float posZ;
    std::uint8_t unk0C[0x24];
};
static_assert(offsetof(PathBuilderNavResult, posZ) == 0x08, "posZ offset");
static_assert(sizeof(PathBuilderNavResult) == 0x30, "PathBuilderNavResult size");

void InitPathFilter(void** outData, PathBuilderController* controller);

class PathBuilderFilterBase
{
public:
    virtual ~PathBuilderFilterBase() {}
};

class PathBuilderFilter : public PathBuilderFilterBase
{
public:
    explicit PathBuilderFilter(PathBuilderController* controller)
        : data08(nullptr), flag10(false), flag11(false), flag13(false)
    {
        InitPathFilter(&data08, controller);
    }

    ~PathBuilderFilter() override {}

    void* data08;
    bool flag10;
    bool flag11;
    std::uint8_t unk12;
    bool flag13;
};
static_assert(offsetof(PathBuilderFilter, data08) == 0x08, "data08 offset");
static_assert(offsetof(PathBuilderFilter, flag10) == 0x10, "flag10 offset");
static_assert(offsetof(PathBuilderFilter, flag13) == 0x13, "flag13 offset");
static_assert(sizeof(PathBuilderFilter) == 0x18, "PathBuilderFilter size");

class PathBuilderManager
{
public:
    bool FindNavPoint(
        const void* startLocation,
        const PathBuilderVec3* endPos,
        float radius,
        PathBuilderNavResult* outResult,
        PathBuilderFilterBase* filter,
        void* extra);
};

extern PathBuilderManager* gPathBuilderManager;

class CombatPathBuilderStandard
{
public:
    virtual ~CombatPathBuilderStandard();
    bool CheckHeightReachable(const void* startLocation, const PathBuilderVec3* endPos);

    PathBuilderController* controller;
};
static_assert(offsetof(CombatPathBuilderStandard, controller) == 0x08, "controller offset");
