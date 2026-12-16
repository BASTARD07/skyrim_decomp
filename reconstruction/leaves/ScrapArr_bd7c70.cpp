// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none. Stamped as a twin of matched 0x3eb1e0 (leaves/BSScrapArrayDtor): source copied, names replaced by placeholders.
// 0xbd7c70 ScrapArr_bd7c70::~ScrapArr_bd7c70
// CI hash: 0xbd7c70 ??1ScrapArr_bd7c70@@QEAA@XZ
#include "ScrapArr_bd7c70.h"

// Destroy BSScrapArray elements (stride 0x10) and release scrap buffer.
ScrapArr_bd7c70::~ScrapArr_bd7c70()
{
    Elem_bd7c70* p = static_cast<Elem_bd7c70*>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                p->~Elem_bd7c70();
                ++p;
                --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}
