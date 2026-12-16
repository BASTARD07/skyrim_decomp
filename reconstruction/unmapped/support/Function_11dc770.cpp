// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x544790 (unmapped/support/Function_544790): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11dc770 Function_11dc770::~Function_11dc770
// CI hash: 0x11dc770 ??1Function_11dc770@@QEAA@XZ
#include "Function_11dc770.h"

// guess: destructor of a small string array; destroys each string, then releases the storage.
Function_11dc770::~Function_11dc770()
{
    if (data() != nullptr) {
        std::uint32_t count = size;
        Element11dc770* p = data();
        if (count != 0) {
            std::size_t n = count;
            do {
                p->~Element11dc770();
                ++p;
                --n;
            } while (n != 0);
        }
        Deallocate();
        size = 0;
    }
}
