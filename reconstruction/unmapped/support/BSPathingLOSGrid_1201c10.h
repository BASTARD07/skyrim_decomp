// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSPathingLOSGrid, BSPathingLOSGrid::Func2_1410ED660: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingGridStream_1201c10, PathingGridItem_1201c10, PathingGridExtra_1201c10, WriteUInt32, WriteId, Save, Vfunc0, Vfunc1, Vfunc2, Vfunc3, Vfunc5, Vfunc6, Vfunc7, Vfunc8, Vfunc9, Vfunc10, items, count, extra, id, unk00, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PathingGridStream_1201c10
{
    virtual void Vfunc0();
    virtual void Vfunc1();
    virtual void Vfunc2();
    virtual void Vfunc3();
    virtual void WriteUInt32(std::uint32_t a_value);  // 20
    virtual void Vfunc5();
    virtual void Vfunc6();
    virtual void Vfunc7();
    virtual void Vfunc8();
    virtual void Vfunc9();
    virtual void Vfunc10();
    virtual void WriteId(std::uint32_t a_id);         // 58
};

struct PathingGridItem_1201c10
{
    virtual void Vfunc0();
    virtual void Vfunc1();
    virtual void Save(PathingGridStream_1201c10* a_stream);  // 10
};

struct PathingGridExtra_1201c10
{
    std::uint32_t id;  // 00
};

class BSPathingLOSGrid
{
public:
    void Func2_1410ED660(PathingGridStream_1201c10* a_stream);  // compared: 0x1201c10

    std::uint8_t unk00[0x08];          // 00
    PathingGridItem_1201c10** items;   // 08
    std::uint8_t unk10[0x08];          // 10
    std::uint32_t count;               // 18
    PathingGridExtra_1201c10* extra;   // 20
};
static_assert(offsetof(BSPathingLOSGrid, items) == 0x08, "BSPathingLOSGrid::items offset");
static_assert(offsetof(BSPathingLOSGrid, count) == 0x18, "BSPathingLOSGrid::count offset");
static_assert(offsetof(BSPathingLOSGrid, extra) == 0x20, "BSPathingLOSGrid::extra offset");
