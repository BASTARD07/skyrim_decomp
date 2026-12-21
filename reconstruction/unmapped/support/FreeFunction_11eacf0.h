// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function11eacf0, FormatString118990, g_formatTemp11eacf0, g_formatOut11eacf0, a_id, a_dst, a_dstSize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_formatTemp11eacf0[];
extern const char g_formatOut11eacf0[];

void FormatString118990(char* a_buf, std::size_t a_size, const char* a_fmt, ...);  // callee at 0x118990

void Function11eacf0(const std::uint32_t* a_id, char* a_dst, std::uint32_t a_dstSize);  // compared: 0x11eacf0
