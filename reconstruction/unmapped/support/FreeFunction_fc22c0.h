// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Functionfc22c0, Functionfdcbb0, g_tlsFlagfc22c0, a_level, a_fmt, a_args: GUESS(low)
#pragma once

#include <cstdarg>
#include <cstddef>
#include <cstdint>

extern thread_local std::uint32_t g_tlsFlagfc22c0;

void Functionfdcbb0(std::int32_t a_level, const char* a_fmt, std::va_list a_args);
void Functionfc22c0(const char* a_fmt, ...);  // compared: 0xfc22c0
