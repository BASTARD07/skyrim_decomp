// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x28bcb0 TESObjectWEAP::Function28bcb0
// Adapted bodies: none
// AutoMemContext, AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: GUESS(low)
#include "TESObjectWEAP_28bcb0.h"

static_assert(offsetof(TESObjectWEAP, unk168) == 0x168, "unk168 offset");

// Scope guard that installs a memory context and restores the previous one.
class AutoMemContext
{
public:
    explicit AutoMemContext(std::uint32_t a_context) : previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~AutoMemContext()
    {
        g_memoryContext_tls_0x768 = previous;
    }

private:
    std::uint32_t previous;
};

// Fill the block on demand unless the value equals the comparison float,
// then store the value into the block when one exists.
void TESObjectWEAP::Function28bcb0(float a_value)
{
    if (a_value != g_comparisonFloat28bcb0 && unk168 == nullptr) {
        AutoMemContext context(0x65);
        if (g_memoryManagerGuard != 2) {
            g_memoryManager.EnsureInit(&g_memoryManagerGuard);
        }
        unk168 = reinterpret_cast<AllocatedBlock28bcb0*>(
            g_memoryManager.Allocate(sizeof(AllocatedBlock28bcb0), 0, false));
    }
    if (unk168 != nullptr) {
        unk168->value = a_value;
    }
}
