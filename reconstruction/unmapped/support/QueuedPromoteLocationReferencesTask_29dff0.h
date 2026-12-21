// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// QueuedPromoteLocationReferencesTask, QueuedPromoteReferencesTaskBase, QueuedPromoteReferencesTaskBase::Func2, MemoryScope29dff0, Target29dff0, Target29dff0::Process, g_memoryContext_tls_0x768, MemoryScope29dff0::saved, a_context, a_arg, QueuedPromoteLocationReferencesTask::unk00, QueuedPromoteLocationReferencesTask::field18, QueuedPromoteLocationReferencesTask::unk1C, QueuedPromoteLocationReferencesTask::target50: GUESS(low)
// QueuedPromoteLocationReferencesTask::Func2: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

struct MemoryScope29dff0
{
    explicit MemoryScope29dff0(std::uint32_t a_context)
        : saved(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~MemoryScope29dff0()
    {
        g_memoryContext_tls_0x768 = saved;
    }

    std::uint32_t saved;
};

struct Target29dff0
{
    void Process(void* a_arg);
};

class QueuedPromoteReferencesTaskBase
{
public:
    void Func2();
};

class QueuedPromoteLocationReferencesTask : public QueuedPromoteReferencesTaskBase
{
public:
    void Func2();  // compared: 0x29dff0

    std::uint8_t unk00[0x18];  // 00
    std::uint32_t field18;     // 18
    std::uint8_t unk1C[0x34];  // 1C
    Target29dff0* target50;    // 50
};
static_assert(offsetof(QueuedPromoteLocationReferencesTask, field18) == 0x18, "field18 offset");
static_assert(offsetof(QueuedPromoteLocationReferencesTask, target50) == 0x50, "target50 offset");
