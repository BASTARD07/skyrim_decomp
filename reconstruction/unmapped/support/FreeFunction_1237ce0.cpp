// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1237ce0 Function1237ce0
// Adapted bodies: none
#include "FreeFunction_1237ce0.h"

// Formats the optional dereferenced unk00 value (or 0 when null) together with unk08 into a_dst.
void Function1237ce0(const Data1237ce0* a_src, char* a_dst, std::uint32_t a_size)
{
    const std::uint32_t first = (a_src->unk00 != nullptr) ? *a_src->unk00 : 0u;
    Function118990(a_dst, a_size, g_format1237ce0, first, a_src->unk08);
}
