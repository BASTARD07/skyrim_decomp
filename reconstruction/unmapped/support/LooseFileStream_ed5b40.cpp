// Source exposure: mixed (this project's unit for 0x665080; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xed5b40 LooseFileStream_ed5b40::DoClone
#include "LooseFileStream_ed5b40.h"

// The memory context of streams.
static constexpr std::uint32_t kStreamContext = 8;

// Hands out a copy of the stream.
void LooseFileStream_ed5b40::DoClone(StreamPointer_ed5b40& a_copy) const
{
    AutoMemContext context(kStreamContext);
    a_copy = new LooseFileStream_ed5b40(*this);
}
