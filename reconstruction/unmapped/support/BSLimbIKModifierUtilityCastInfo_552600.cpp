// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x552600 BSLimbIKModifierUtilityCastInfo::~BSLimbIKModifierUtilityCastInfo
// Adapted bodies: none
#include "BSLimbIKModifierUtilityCastInfo_552600.h"

// Returns the temporary LIFO cast-info buffer to the thread-local pool before base destruction.
BSLimbIKModifierUtilityCastInfo::~BSLimbIKModifierUtilityCastInfo()
{
    char* const buf = data;
    if (buf != nullptr) {
        const std::int32_t rounded = (capacity + 0x7F) & ~0x7F;
        auto* const        pool = static_cast<LifoPool_552600*>(TlsGetValue(g_lifoTlsIndex_552600));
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
