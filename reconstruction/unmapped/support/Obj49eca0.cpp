// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x49eca0 Obj49eca0::Function49eca0
// CI hash: 0x49eca0 ?Function49eca0@Obj49eca0@@QEAAIXZ
// Adapted bodies: none.
#include "Obj49eca0.h"
#include <intrin.h>

std::uint32_t Obj49eca0::Function49eca0()
{
    unk00 = _byteswap_ulong(unk00);  // byte-swap via MSVC intrinsic
    unk04 = _byteswap_ulong(unk04);  // byte-swap via MSVC intrinsic
    const auto value = _byteswap_ulong(unk08);  // byte-swap via MSVC intrinsic
    unk08 = value;
    return value;
}
