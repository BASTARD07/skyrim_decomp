// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none. Stamped as a twin of matched 0x3ba7f0 (leaves/BSScrapArrayDtor): source copied, names replaced by placeholders.
// 0xbd7a60 ScrapArr_bd7a60::~ScrapArr_bd7a60
// CI hash: 0xbd7a60 ??1ScrapArr_bd7a60@@QEAA@XZ
#include "ScrapArr_bd7a60.h"

// Destroy BSScrapArray elements (stride 0x20) and release scrap buffer.
ScrapArr_bd7a60::~ScrapArr_bd7a60()
{
    Elem_bd7a60* p = static_cast<Elem_bd7a60*>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                p->~Elem_bd7a60();
                ++p;
                --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}
