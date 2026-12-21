// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// NiPathController, NiPathController::ctor, NiTimeController: CRASHLOGGER_PDB(59818@2026.10.24)
// PathRefObject, PathPosData, PathFloatData, PathPosPtr, PathFloatPtr, BuildConstVelocityTable, SetConstVelocity, refCount, ptr, flags48, field4C, field50, pathData, pctData, field68, field70, field74, field78, field7C, field80, field84, unk08, unk4A, unk54, unk7E: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class PathRefObject
{
public:
    virtual ~PathRefObject();  // 00

    long refCount;  // 08
};
static_assert(offsetof(PathRefObject, refCount) == 0x08, "PathRefObject::refCount offset");

class PathPosData : public PathRefObject
{
};

class PathFloatData : public PathRefObject
{
};

struct PathPosPtr
{
    explicit PathPosPtr(PathPosData* a_ptr) : ptr(a_ptr)
    {
        if (ptr != nullptr)
        {
            // Atomically increment the position data reference count on attach.
            _InterlockedIncrement(&ptr->refCount);
        }
    }
    ~PathPosPtr();  // external: 0xf67020

    PathPosData* ptr;  // 00
};
static_assert(sizeof(PathPosPtr) == 0x08, "PathPosPtr size");

struct PathFloatPtr
{
    explicit PathFloatPtr(PathFloatData* a_ptr) : ptr(a_ptr)
    {
        if (ptr != nullptr)
        {
            // Atomically increment the percent data reference count on attach.
            _InterlockedIncrement(&ptr->refCount);
        }
    }
    ~PathFloatPtr();  // external: 0xf61170

    PathFloatData* ptr;  // 00
};
static_assert(sizeof(PathFloatPtr) == 0x08, "PathFloatPtr size");

class NiTimeController
{
public:
    NiTimeController();           // external: 0xef8230
    virtual ~NiTimeController();  // external: 0xef82c0

    std::uint8_t unk08[0x40];  // 08
};
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

// Time controller storing path position and percent curve pointers with default banking and smoothing fields.
class NiPathController : public NiTimeController
{
public:
    NiPathController(PathPosData* a_pathData, PathFloatData* a_pctData);  // compared: 0xf831b0
    ~NiPathController() override;

    void BuildConstVelocityTable();

    void SetConstVelocity(bool a_enabled)
    {
        if (a_enabled)
        {
            flags48 |= 0x20u;
            BuildConstVelocityTable();
        }
        else
        {
            flags48 &= static_cast<std::uint16_t>(~0x20u);
        }
    }

    std::uint16_t flags48;   // 48
    std::uint16_t unk4A;     // 4A
    std::uint32_t field4C;   // 4C
    std::uint32_t field50;   // 50
    std::uint32_t unk54;     // 54
    PathPosPtr    pathData;  // 58
    PathFloatPtr  pctData;   // 60
    std::uint64_t field68;   // 68
    float         field70;   // 70
    std::uint32_t field74;   // 74
    std::uint32_t field78;   // 78
    std::uint16_t field7C;   // 7C
    std::uint16_t unk7E;     // 7E
    std::uint32_t field80;   // 80
    std::uint32_t field84;   // 84
};
static_assert(offsetof(NiPathController, flags48) == 0x48, "NiPathController::flags48 offset");
static_assert(offsetof(NiPathController, field4C) == 0x4C, "NiPathController::field4C offset");
static_assert(offsetof(NiPathController, pathData) == 0x58, "NiPathController::pathData offset");
static_assert(offsetof(NiPathController, pctData) == 0x60, "NiPathController::pctData offset");
static_assert(offsetof(NiPathController, field68) == 0x68, "NiPathController::field68 offset");
static_assert(offsetof(NiPathController, field70) == 0x70, "NiPathController::field70 offset");
static_assert(offsetof(NiPathController, field74) == 0x74, "NiPathController::field74 offset");
static_assert(offsetof(NiPathController, field7C) == 0x7C, "NiPathController::field7C offset");
static_assert(offsetof(NiPathController, field80) == 0x80, "NiPathController::field80 offset");
static_assert(offsetof(NiPathController, field84) == 0x84, "NiPathController::field84 offset");
