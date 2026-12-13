// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x387450 Obj387450::Function387450
// CI hash: 0x387450 ?Function387450@Obj387450@@QEAAIXZ
// Adapted bodies: none.
#include "Obj387450.h"
#include <intrin.h>

std::uint32_t Obj387450::Function387450()
{
    unk00 = _byteswap_ulong(unk00);  // byte-swap via MSVC intrinsic
    unk04 = _byteswap_ulong(unk04);  // byte-swap via MSVC intrinsic
    unk08 = _byteswap_ulong(unk08);  // byte-swap via MSVC intrinsic
    const auto value = _byteswap_ulong(unk0C);  // byte-swap via MSVC intrinsic
    unk0C = value;
    return value;
}
