// Source exposure: mixed (pinned image listing and a sibling resemblance).
// Code origin: the allocation scope used by the SkyrimVM event handlers.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142780000_e_f4.cpp:128 resembles ScriptMemoryScope::~ScriptMemoryScope (similar body; whether the original draft used it is not recorded; CC0-1.0)
// ScriptMemoryScope, scriptMemoryContext_tls_0x768, previous, kScriptEventContext, context: GUESS(low)
#pragma once

#include <cstdint>

extern __declspec(thread) std::uint32_t scriptMemoryContext_tls_0x768;

class ScriptMemoryScope
{
public:
    explicit ScriptMemoryScope(std::uint32_t context = kScriptEventContext) : previous(scriptMemoryContext_tls_0x768)
    {
        scriptMemoryContext_tls_0x768 = context;
    }

    ~ScriptMemoryScope()
    {
        scriptMemoryContext_tls_0x768 = previous;
    }

    static constexpr std::uint32_t kScriptEventContext = 20;

private:
    std::uint32_t previous;
};
