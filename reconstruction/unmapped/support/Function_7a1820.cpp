// Source exposure: mixed. This unit: matched repository source, automated local comparison with the pinned build, and community headers through bscore/BSFixedString.h. Inherited from its template: community headers and the pinned image listing (0x544790).
// Code origin: generated from the matched 0x544790 (unmapped/support/Function_544790), an original reconstruction from the pinned image listing: source copied, names replaced by placeholders. The local buffer size comes from operand differences found by automated local comparison with the pinned build; no listing was read for this instance. BSFixedString is the shared declaration in bscore/BSFixedString.h, not the template's copy.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: string array destructor from repository unit 0x544790 with the layout changes described above.
// Labels: v2
// 0x7a1820 Function_7a1820::~Function_7a1820
// CI hash: 0x7a1820 ??1Function_7a1820@@QEAA@XZ
#include "Function_7a1820.h"

// guess: destructor of a small string array; destroys each string, then releases the storage.
Function_7a1820::~Function_7a1820()
{
    if (data() != nullptr) {
        std::uint32_t count = size;
        BSFixedString* p = data();
        if (count != 0) {
            std::size_t n = count;
            do {
                p->~BSFixedString();
                ++p;
                --n;
            } while (n != 0);
        }
        Deallocate();
        size = 0;
    }
}
