// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x253f40 Obj253f40::Function253f40
// CI hash: 0x253f40 ?Function253f40@Obj253f40@@QEAAIXZ
// Adapted bodies: none.
#include "Obj253f40.h"
#include <intrin.h>

std::uint32_t Obj253f40::Function253f40()
{
    unk00 = _byteswap_ulong(unk00);  // byte-swap via MSVC intrinsic
    const auto value = _byteswap_ulong(unk04);  // byte-swap via MSVC intrinsic
    unk04 = value;
    return value;
}
