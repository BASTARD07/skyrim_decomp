// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x11eacf0 Function11eacf0
// Adapted bodies: none
#include "FreeFunction_11eacf0.h"

// Builds a temporary label into a 260-byte buffer and formats the final string into a_dst.
void Function11eacf0(const std::uint32_t* a_id, char* a_dst, std::uint32_t a_dstSize)
{
    char temp[260];
    FormatString118990(temp, sizeof(temp), g_formatTemp11eacf0);
    FormatString118990(a_dst, a_dstSize, g_formatOut11eacf0, *a_id, temp);
}
