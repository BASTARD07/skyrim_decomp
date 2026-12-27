// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original clean-room reconstruction from the pinned image listing; no third-party body adapted.
// SPDX-License-Identifier: CC0-1.0
// 0x101cd00 Function101cd00
// Adapted bodies: none
#include "FreeFunction_101cd00.h"

#include <xmmintrin.h>

namespace
{
    struct ConfigBlock
    {
        std::uint8_t data[0x230];
        __m128 vec230;
        std::uint8_t tail[0x10];
    };
    static_assert(sizeof(ConfigBlock) == 0x250, "ConfigBlock size");

    extern "C" ConfigBlock g_config_20cff80;  // 0x20cff80
}

void Function101cd00(void* a_unused, const void* a_vec)
{
    (void)a_unused;
    ConfigBlock copy = g_config_20cff80;
    copy.vec230 = *static_cast<const __m128*>(a_vec);
    g_config_20cff80 = copy;
}
