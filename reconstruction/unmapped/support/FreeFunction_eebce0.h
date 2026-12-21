// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Functioneebce0, Function1188a0, gVsnprintfSeebce0: GUESS(low)
#pragma once

#include <cstdarg>
#include <cstddef>
#include <cstdint>

std::uint64_t* Function1188a0();

using VsnprintfSFn_eebce0 = int(__cdecl*)(std::uint64_t a_options, char* a_buf, std::size_t a_size, const char* a_fmt, void* a_locale, std::va_list a_args);
extern VsnprintfSFn_eebce0 const gVsnprintfSeebce0;

inline int FormatVeebce0(char* a_buf, std::size_t a_size, const char* a_fmt, std::va_list a_args)
{
    const std::uint64_t* options = Function1188a0();
    const int written = gVsnprintfSeebce0(*options, a_buf, a_size, a_fmt, nullptr, a_args);
    a_buf[a_size - 1] = '\0';
    return written < 0 ? -1 : written;
}

int Functioneebce0(char* a_buf, std::size_t a_size, const char* a_fmt, ...);  // compared: 0xeebce0
