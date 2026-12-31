// Source exposure: mixed (pinned image listing; symbol names and sibling code through bscore/AutoMemContext.h).
// Code origin: the allocation scope used by the SkyrimVM event handlers.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none in this file. AutoMemContext is in bscore/AutoMemContext.h, which credits it.
// ScriptMemoryScope, kScriptEventContext, context: GUESS(low)
#pragma once

#include "../bscore/AutoMemContext.h"
#include <cstdint>

// Switches the thread to the allocation context of the script machine for the length of a scope.
class ScriptMemoryScope : public AutoMemContext
{
public:
    static constexpr std::uint32_t kScriptEventContext = 20;

    // Script events use one context; a caller may name another.
    explicit ScriptMemoryScope(std::uint32_t context = kScriptEventContext) : AutoMemContext(context) {}
};
