// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x7f6680 ProjectilePickCache::~ProjectilePickCache
// Adapted bodies: none
#include "ProjectilePickCache_7f6680.h"

// Returns the temporary LIFO pick-cache buffer to the thread-local pool before base destruction.
ProjectilePickCache::~ProjectilePickCache()
{
    char* const buf = data;
    if (buf != nullptr) {
        const std::int32_t rounded = (capacity + 0x7F) & ~0x7F;
        auto* const        pool = static_cast<LifoPool_7f6680*>(TlsGetValue(g_lifoTlsIndex_7f6680));
        const std::int32_t aligned = (rounded + 0x0F) & ~0x0F;
        if (rounded <= pool->slabSize && buf + aligned == pool->cur && pool->firstNonLifoEnd != buf) {
            pool->cur = buf;
        } else {
            pool->FreeBlock(buf, aligned);
        }
    }
    data = nullptr;
    capacity = 0;
}
