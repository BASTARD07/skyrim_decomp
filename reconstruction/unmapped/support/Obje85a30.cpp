// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe85a30 Obje85a30::Functione85a30
// CI hash: 0xe85a30 ?Functione85a30@Obje85a30@@QEAAHMM@Z
// Adapted bodies: none.
#include "Obje85a30.h"

std::int32_t Obje85a30::Functione85a30(float a_arg1, float a_arg2)
{
    unk98 = static_cast<std::int32_t>(a_arg1 * 256.0f);
    unk90 = static_cast<std::int32_t>(a_arg1 * 256.0f);
    const auto value = static_cast<std::int32_t>(a_arg2 * 256.0f);
    unk9C = value;
    unk94 = value;
    return value;
}
