// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original clean-room reconstruction.
// SPDX-License-Identifier: CC0-1.0
// BSPathSmootherPOVSearch: CRASHLOGGER_PDB(59818@2026.10.24)
// SearchScrapHeap, SearchHeapManager, g_searchHeapManager, g_searchHeapInitState, PathSmootherArray, ReleaseScrapBlock, ClearSearchData, ClearArray, ReleaseBlock, GetThreadScrapHeap, arrays, buffer2E0, buffer2E8: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct SearchScrapHeap
{
    void ReleaseBlock(void* a_ptr);
};

struct SearchHeapManager
{
    void Initialize(std::uint32_t* a_initState);
    SearchScrapHeap* GetThreadScrapHeap(bool a_create);
};

extern SearchHeapManager g_searchHeapManager;
extern std::uint32_t g_searchHeapInitState;

struct PathSmootherArray
{
    void ClearArray(bool a_freeStorage);

    std::uint8_t unk00[0x20];
};
static_assert(sizeof(PathSmootherArray) == 0x20, "PathSmootherArray size");

// noexcept: the target's exception data has a terminate state covering this call.
inline void ReleaseScrapBlock(void* a_ptr) noexcept
{
    if (g_searchHeapInitState != 2U) {
        g_searchHeapManager.Initialize(&g_searchHeapInitState);
    }
    g_searchHeapManager.GetThreadScrapHeap(false)->ReleaseBlock(a_ptr);
}

class BSPathSmootherPOVSearch
{
public:
    void ClearSearchData();

    std::uint8_t unk00[0x220];
    PathSmootherArray arrays[6];
    void* buffer2E0;
    void* buffer2E8;
};
static_assert(offsetof(BSPathSmootherPOVSearch, arrays) == 0x220, "BSPathSmootherPOVSearch::arrays offset");
static_assert(offsetof(BSPathSmootherPOVSearch, buffer2E0) == 0x2E0, "BSPathSmootherPOVSearch::buffer2E0 offset");
static_assert(offsetof(BSPathSmootherPOVSearch, buffer2E8) == 0x2E8, "BSPathSmootherPOVSearch::buffer2E8 offset");
