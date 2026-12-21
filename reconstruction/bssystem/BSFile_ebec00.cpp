// Source exposure: mixed (community headers; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xebec00 BSFile::ChangeBufferSize
// g_seekOrigin1a41400, g_defaultBufferSize20cec40: GUESS(low); globals at RVAs 0x1a41400 and 0x20cec40
// Adapted bodies: none
#include "BSFile_ebec00.h"
#include "../bscore/AutoMemContext.h"

extern const std::uint32_t g_seekOrigin1a41400;
extern const std::uint32_t g_defaultBufferSize20cec40;

bool BSFile::ChangeBufferSize(std::uint32_t a_size)
{
    bool ok = true;
    std::uint32_t limit = GetMaxBufferSize();
    if (limit < 0x2800) {
        limit = 0x2800;
    }
    if (a_size > limit) {
        a_size = limit;
    }
    if (a_size == bufferSize20) {
        return ok;
    }
    AutoMemContext memContext(10);
    Functioneadc50(0, g_seekOrigin1a41400);
    FlushBuffer();
    AllocateBuffer(a_size);
    if (!buffer30) {
        AllocateBuffer(g_defaultBufferSize20cec40);
        ok = false;
    }
    trueFilePos170 = 0;
    return ok;
}
