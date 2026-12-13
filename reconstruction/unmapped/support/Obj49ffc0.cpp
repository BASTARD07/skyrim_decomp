// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x49ffc0 Obj49ffc0::Function49ffc0
// CI hash: 0x49ffc0 ?Function49ffc0@Obj49ffc0@@QEAAIXZ
// Adapted bodies: none.
#include "Obj49ffc0.h"
#include <intrin.h>

std::uint32_t Obj49ffc0::Function49ffc0()
{
    unk00 = _byteswap_ulong(unk00);  // byte-swap via MSVC intrinsic
    unk04 = _byteswap_ulong(unk04);  // byte-swap via MSVC intrinsic
    unk14 = _byteswap_ulong(unk14);  // byte-swap via MSVC intrinsic
    const auto value = _byteswap_ulong(unk0C);  // byte-swap via MSVC intrinsic
    unk0C = value;
    return value;
}
