// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// PathingRequestHide, PathingRequestHide::Create, BSPathingRequest: CRASHLOGGER_PDB(59818@2026.10.24)
// HideHeapManager, HideTargetData, InitHeap, GetMem, g_hideHeapManager, g_hideHeapInitState, flags82, targetData, hideDistance, unk00, unk08, unk83, unk134: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class HideHeapManager
{
public:
    void  InitHeap(std::uint32_t* a_state);                                         // external: 0xcde810
    void* GetMem(std::size_t a_size, std::uint32_t a_align, bool a_alignRequested); // external: 0xcde250
};

extern HideHeapManager g_hideHeapManager;    // external: 0x369a810
extern std::uint32_t   g_hideHeapInitState;  // external: 0x369ac98

class BSPathingRequest
{
public:
    BSPathingRequest();           // external: 0x4e3260
    virtual ~BSPathingRequest();  // external: 0x4e3290

    std::uint8_t unk08[0x7A];  // 08
    std::uint8_t flags82;      // 82
    std::uint8_t unk83[0x7D];  // 83
};
static_assert(offsetof(BSPathingRequest, flags82) == 0x82, "BSPathingRequest::flags82 offset");
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");

struct HideTargetData
{
    HideTargetData();  // external: 0x11b65c0

    std::uint8_t unk00[0x30];  // 00
};
static_assert(sizeof(HideTargetData) == 0x30, "HideTargetData size");

// Pathing request specialized for hide destinations with a default distance of 128 and flag bit 1 set.
class PathingRequestHide : public BSPathingRequest
{
public:
    PathingRequestHide() : hideDistance(128.0f)
    {
        flags82 |= 2u;
    }

    ~PathingRequestHide() override;  // 00

    static void* operator new(std::size_t a_size)
    {
        if (g_hideHeapInitState != 2)
        {
            g_hideHeapManager.InitHeap(&g_hideHeapInitState);
        }
        return g_hideHeapManager.GetMem(a_size, 0, false);
    }

    PathingRequestHide* Create();  // compared: 0x4f7a10

    HideTargetData targetData;    // 100
    float          hideDistance;  // 130
    std::uint32_t  unk134;        // 134
};
static_assert(offsetof(PathingRequestHide, targetData) == 0x100, "PathingRequestHide::targetData offset");
static_assert(offsetof(PathingRequestHide, hideDistance) == 0x130, "PathingRequestHide::hideDistance offset");
static_assert(sizeof(PathingRequestHide) == 0x138, "PathingRequestHide size");
