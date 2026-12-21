// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SearchResultsPage, SearchResultsPage::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManagerState1407b0, g_memoryManager1407b0, g_memoryManagerInitState1407b0, EnsureMemoryManager1407b0, ReleaseMemoryBlock1407b0, ReleasePtr1407b0, SearchResultsPageBase1407b0, ReleaseWidget1407b0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct MemoryManagerState1407b0
{
    std::uint8_t unk00;
};

extern MemoryManagerState1407b0 g_memoryManager1407b0;
extern std::uint32_t g_memoryManagerInitState1407b0;

void EnsureMemoryManager1407b0(MemoryManagerState1407b0* a_manager, std::uint32_t* a_state);
void ReleaseMemoryBlock1407b0(MemoryManagerState1407b0* a_manager, void* a_block, std::uint32_t a_aligned);

// noexcept: the target's exception data has a terminate state covering this call.
inline void ReleasePtr1407b0(void* a_block) noexcept
{
    if (g_memoryManagerInitState1407b0 != 2u) {
        EnsureMemoryManager1407b0(&g_memoryManager1407b0, &g_memoryManagerInitState1407b0);
    }
    ReleaseMemoryBlock1407b0(&g_memoryManager1407b0, a_block, 0u);
}

void ReleaseWidget1407b0(void* a_widget);

class SearchResultsPageBase1407b0
{
public:
    virtual ~SearchResultsPageBase1407b0();

    std::uint8_t unk08[0x50];  // +0x08
    void* widget;              // +0x58
    std::uint8_t unk60[0x58];  // +0x60
    void* buffer;              // +0xB8
    std::uint8_t unkC0[0x38];  // +0xC0
};
static_assert(offsetof(SearchResultsPageBase1407b0, widget) == 0x58, "SearchResultsPageBase1407b0::widget offset mismatch");
static_assert(offsetof(SearchResultsPageBase1407b0, buffer) == 0xB8, "SearchResultsPageBase1407b0::buffer offset mismatch");
static_assert(sizeof(SearchResultsPageBase1407b0) == 0xF8, "SearchResultsPageBase1407b0 size mismatch");

class SearchResultsPage : public SearchResultsPageBase1407b0
{
public:
    ~SearchResultsPage() override;  // compared: 0x1407b0
};
static_assert(sizeof(SearchResultsPage) == 0xF8, "SearchResultsPage size mismatch");
