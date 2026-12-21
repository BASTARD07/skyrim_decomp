// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xeaf760 NiStandardAllocator::Allocate
// Adapted bodies: none.
#include "NiStandardAllocator_eaf760.h"

void* NiStandardAllocator::Allocate(std::uint64_t* a_arg1, Container4f760* a_arg2, std::uint32_t a_arg3, std::uint8_t a_arg4)
{
    bool flag = false;
    void* result;
    if (a_arg2->unk00 == 4 && a_arg4 == 0)
    {
        if (a_arg3 == 7)
            goto fallback;
        if (a_arg3 != 8)
        {
            *a_arg1 += 4;
            flag = true;
        }
    }
    if (static_cast<std::uint32_t>(a_arg3 - 7) > 1 && *a_arg1 <= 0x100 && a_arg2->unk00 == 4)
    {
        result = CalleeEB0B70(g_unk3281568, *a_arg1);
        goto done;
    }
fallback:
    result = CalleeEACAF0(*a_arg1, a_arg2->unk00);
done:
    if (!result || !flag)
        return result;
    std::uint8_t* out = static_cast<std::uint8_t*>(result);
    const std::uint64_t value = *a_arg1;
    out[0] = static_cast<std::uint8_t>(value);
    out[1] = static_cast<std::uint8_t>(value >> 8);
    out[2] = static_cast<std::uint8_t>(value >> 16);
    out[3] = static_cast<std::uint8_t>(value >> 24);
    return out + 4;
}
