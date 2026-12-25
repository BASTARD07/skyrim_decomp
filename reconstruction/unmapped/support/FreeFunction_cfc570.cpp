// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcfc570 Functioncfc570
// Adapted bodies: none.
#include "FreeFunction_cfc570.h"

// Computes the length of a null-terminated wide string.
std::size_t Functioncfc570(const wchar_t* str)
{
    std::size_t len = static_cast<std::size_t>(-1);
    do
    {
        ++len;
    } while (str[len] != 0);
    return len;
}
