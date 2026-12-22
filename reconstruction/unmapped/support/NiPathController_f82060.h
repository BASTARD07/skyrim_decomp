// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiPathController, NiPathController::CreateClone, NiCloningProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// PathCtrlMemCtx, PathCtrlMemMgr, PathCtrlRefObj, PathCtrlPosDataPtr, PathCtrlPctDataPtr, PathCtrlTimeBase, g_pathCtrlMemTag, g_pathCtrlMemMgr, g_pathCtrlMemState, InitPathCtrlMemMgr, AllocPathCtrlMem, IncRef, InitPathData, CopyMembers, prev, ptr, flags48, field4C, field50, pathData58, pctData60, field68, field6C, field70, field74, field78, field7C, field80, field84, unk08, unk4A, unk54, unk7E: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_pathCtrlMemTag;

struct PathCtrlMemCtx
{
    explicit PathCtrlMemCtx(std::uint32_t a_tag)
    {
        prev = g_pathCtrlMemTag;
        g_pathCtrlMemTag = a_tag;
    }

    ~PathCtrlMemCtx()
    {
        g_pathCtrlMemTag = prev;
    }

    std::uint32_t prev;
};

struct PathCtrlMemMgr;
extern PathCtrlMemMgr g_pathCtrlMemMgr;
extern std::uint32_t g_pathCtrlMemState;

void InitPathCtrlMemMgr(PathCtrlMemMgr* a_mgr, std::uint32_t* a_state);
void* AllocPathCtrlMem(PathCtrlMemMgr* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_aligned);

class NiCloningProcess;

struct PathCtrlRefObj
{
    void IncRef();
};

struct PathCtrlPosDataPtr
{
    explicit PathCtrlPosDataPtr(PathCtrlRefObj* a_ptr = nullptr)
        : ptr(a_ptr)
    {
        if (ptr != nullptr) {
            ptr->IncRef();
        }
    }

    ~PathCtrlPosDataPtr();

    PathCtrlRefObj* ptr;
};
static_assert(sizeof(PathCtrlPosDataPtr) == 0x08, "PathCtrlPosDataPtr size");

struct PathCtrlPctDataPtr
{
    explicit PathCtrlPctDataPtr(PathCtrlRefObj* a_ptr = nullptr)
        : ptr(a_ptr)
    {
        if (ptr != nullptr) {
            ptr->IncRef();
        }
    }

    ~PathCtrlPctDataPtr();

    PathCtrlRefObj* ptr;
};
static_assert(sizeof(PathCtrlPctDataPtr) == 0x08, "PathCtrlPctDataPtr size");

class PathCtrlTimeBase
{
public:
    PathCtrlTimeBase();
    virtual ~PathCtrlTimeBase();

    static void* operator new(std::size_t a_size)
    {
        if (g_pathCtrlMemState != 2u) {
            InitPathCtrlMemMgr(&g_pathCtrlMemMgr, &g_pathCtrlMemState);
        }
        return AllocPathCtrlMem(&g_pathCtrlMemMgr, a_size, 0u, false);
    }

    std::uint8_t unk08[0x40];
};
static_assert(sizeof(PathCtrlTimeBase) == 0x48, "PathCtrlTimeBase size");

class NiPathController : public PathCtrlTimeBase
{
public:
    explicit NiPathController(PathCtrlRefObj* a_posData = nullptr, PathCtrlRefObj* a_pctData = nullptr)
        : pathData58(a_posData)
        , pctData60(a_pctData)
    {
        field4C = 0u;
        field50 = 0u;
        field74 = 0u;
        field78 = 0u;
        field84 = 1u;
        field7C = 0u;
        field80 = 0u;
        field68 = 0u;
        field6C = 0u;
        field70 = -1.0f;
        flags48 = 3u;
        if (a_pctData != nullptr) {
            InitPathData();
        }
    }

    ~NiPathController() override;

    void InitPathData();

    void CopyMembers(NiPathController* a_dest, NiCloningProcess* a_cloning);
    NiPathController* CreateClone(NiCloningProcess* a_cloning);  // compared: 0xf82060

    std::uint16_t flags48;
    std::uint16_t unk4A;
    std::uint32_t field4C;
    std::uint32_t field50;
    std::uint32_t unk54;
    PathCtrlPosDataPtr pathData58;
    PathCtrlPctDataPtr pctData60;
    std::uint32_t field68;
    std::uint32_t field6C;
    float field70;
    std::uint32_t field74;
    std::uint32_t field78;
    std::uint16_t field7C;
    std::uint16_t unk7E;
    std::uint32_t field80;
    std::uint32_t field84;
};
static_assert(offsetof(NiPathController, flags48) == 0x48, "flags48 offset");
static_assert(offsetof(NiPathController, pathData58) == 0x58, "pathData58 offset");
static_assert(offsetof(NiPathController, pctData60) == 0x60, "pctData60 offset");
static_assert(offsetof(NiPathController, field70) == 0x70, "field70 offset");
static_assert(offsetof(NiPathController, field84) == 0x84, "field84 offset");
static_assert(sizeof(NiPathController) == 0x88, "NiPathController size");
