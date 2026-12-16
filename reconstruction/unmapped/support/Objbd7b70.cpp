// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none. Stamped as a twin of matched 0x4f36e0 (leaves/BSScrapArrayDtor): source copied, names replaced by placeholders.
// 0xbd7b70 Objbd7b70::~Objbd7b70
// CI hash: 0xbd7b70 ??1Objbd7b70@@QEAA@XZ
#include "Objbd7b70.h"

// Destroys each element (0xa0 bytes apart), then releases the storage and clears the count.
Objbd7b70::~Objbd7b70()
{
    Elem_bd7b70* p = static_cast<Elem_bd7b70*>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                p->~Elem_bd7b70();
                ++p;
                --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}
