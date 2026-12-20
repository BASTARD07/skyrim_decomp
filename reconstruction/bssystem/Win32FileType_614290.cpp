// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original; handwritten from pinned-image behavior
// SPDX-License-Identifier: CC0-1.0
// 0x614290 Win32FileType::Function614290
// Adapted bodies: none
#include "Win32FileType_614290.h"

std::uint32_t Win32FileType::Function614290(std::uint32_t* a_out, std::uint32_t a_sizeType)
{
    switch (a_sizeType) {
    case 0:
    {
        std::uint8_t val = 0;
        std::uint32_t count = 1;
        position += readCallback(this, &val, 1, &count, 1);
        *a_out = val;
        return 1;
    }
    case 1:
    {
        std::uint16_t val = 0;
        std::uint32_t count = 1;
        position += readCallback(this, &val, 2, &count, 1);
        *a_out = val;
        return 2;
    }
    case 2:
    {
        std::uint32_t count = 1;
        position += readCallback(this, a_out, 4, &count, 1);
        return 4;
    }
    default:
        return 0;
    }
}
