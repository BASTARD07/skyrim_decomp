// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x544790 (unmapped/support/Function_544790): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x63c660 Function_63c660::~Function_63c660
// CI hash: 0x63c660 ??1Function_63c660@@QEAA@XZ
#include "Function_63c660.h"

// guess: destructor of a small string array; destroys each string, then releases the storage.
Function_63c660::~Function_63c660()
{
    if (data() != nullptr) {
        std::uint32_t count = size;
        Element63c660* p = data();
        if (count != 0) {
            std::size_t n = count;
            do {
                p->~Element63c660();
                ++p;
                --n;
            } while (n != 0);
        }
        Deallocate();
        size = 0;
    }
}
