// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Targets: sse-steam-1-7-104:0x133c190
// 0x133c190 Function133c190
#include "FreeFunction_133c190.h"

// Invokes body08 to filter items with flag259 clear on a_result == 0 and forward them to callback00.
void Function133c190(Handler_133c190* a_self, std::int32_t&& a_result, std::uint64_t&& a_unused, const Array_133c190& a_src)
{
    std::invoke(a_self->body08, std::forward<std::int32_t>(a_result), std::forward<std::uint64_t>(a_unused), a_src);
}
